#include "paintui.h"
#include "ui_paintui.h"
#include "CNodeEditorScene.h"
#include <QFile>
#include <QTextStream>
#include <QTime>
#include <QFileDialog>
#include <QGraphicsTextItem>

paintui::paintui(QWidget* parent) :
	QWidget(parent),
	ui(new Ui::paintui),
	m_scene(NULL)
{
	ui->setupUi(this);
}

paintui::~paintui()
{
}

void paintui::setScene(CNodeEditorScene* scene)
{
	if (m_scene)
		onSceneDetached(m_scene);
	m_scene = scene;
	setEnabled(m_scene);
	if (m_scene)
		onSceneAttached(m_scene);
}

void paintui::openimg()
{
	QString OpenFile;
	QImage image;
	OpenFile = QFileDialog::getOpenFileName(this,
		"please choose an image file",
		"",
		"Image Files (*.jpg *.png *.bmp *.pgm *.pbm);;All (*.*)");
	if (OpenFile != "")
	{
		if (image.load(OpenFile))
		{
			//仅仅只是导入之后的图片仍然是原来的大小，这个时候我们需要缩放
			m_scene->addPixmap(QPixmap::fromImage(image));
		}
	}
}

//打开文件并显示在视图中
void paintui::openfile()
{
	QString filename =
		QFileDialog::getOpenFileName(this, tr("Open File"), "", "C++ Files (*.cpp *.h)");
	QFile f(filename);
	f.open(QIODevice::ReadOnly);
	QByteArray buf = f.readAll();
	f.close();
	m_scene->clearScreen();
	pItem = new QGraphicsTextItem();
	pItem->setPlainText(buf);
	m_scene->addItem(pItem);
	Highlighter* slight = new Highlighter(pItem->document());
}

void paintui::red()
{
	m_scene->setBackgroundBrush(Qt::red);
}

void paintui::yellow()
{
	m_scene->setBackgroundBrush(Qt::yellow);
}

void paintui::green() {
	m_scene->setBackgroundBrush(Qt::green);
}

void paintui::gray()
{
	m_scene->setBackgroundBrush(Qt::gray);
}

void paintui::blue()
{
	m_scene->setBackgroundBrush(Qt::blue);
}

void paintui::white()
{
	m_scene->setBackgroundBrush(Qt::white);
}

void paintui::black()
{
	m_scene->setBackgroundBrush(Qt::black);
}

void paintui::darkCyan()
{
	m_scene->setBackgroundBrush(Qt::darkCyan);
}

void paintui::darkBlue()
{
	m_scene->setBackgroundBrush(Qt::darkBlue);
}

void paintui::closeBtn()
{
	m_scene->clearScreen();
	m_scene->setBackgroundBrush(Qt::white);
}

void paintui::onSceneDetached(CEditorScene* scene)
{
	scene->disconnect(this);
}

void paintui::onSceneAttached(CEditorScene* scene)
{
}

void paintui::setCQuickHelpUI(CQuickHelpUI* quickHelp)
{
	m_quickHelp = quickHelp;
	setEnabled(m_quickHelp);
}

void paintui::showMes()
{
	color = QColorDialog::getColor(Qt::white, this); //选择画笔颜色
	m_scene->color = color;
}

//处理自定义信号的槽函数
void paintui::say_mes()
{
	QMessageBox::information(this, "错误", "您没有权限！");
}

//负责改变画笔的粗细
void paintui::chg_pen()
{
	QString str = ui->spinBox->text();
	pensize = str.toDouble();
	m_scene->pensize = pensize;
}

void paintui::cleanPix() {
	m_scene->clearScreen();
}

void paintui::on_grape_btn_clicked()
{
	m_scene->color = QColor::fromRgb(170, 0, 127);
}

void paintui::on_darkgreen_btn_clicked()
{
	m_scene->color = QColor::fromRgb(0, 170, 127);
}

void paintui::on_celadon_btn_clicked()
{
	m_scene->color = QColor::fromRgb(170, 170, 127);
}

void paintui::on_lightgreen_btn_clicked()
{
	m_scene->color = QColor::fromRgb(170, 255, 127);
}

void paintui::on_darkpurple_btn_clicked()
{
	m_scene->color = QColor::fromRgb(0, 0, 127);
}

void paintui::on_purple_btn_clicked()
{
	m_scene->color = QColor::fromRgb(170, 0, 255);
}

void paintui::on_blue_btn_clicked()
{
	m_scene->color = QColor::fromRgb(0, 170, 255);
}

void paintui::on_lightpurple_btn_clicked()
{
	m_scene->color = QColor::fromRgb(170, 170, 255);
}

void paintui::on_red_btn_clicked()
{
	m_scene->color = QColor::fromRgb(255, 0, 0);
}

void paintui::on_orange_btn_clicked()
{
	m_scene->color = QColor::fromRgb(255, 170, 0);
}

void paintui::on_yellow_btn_clicked()
{
	m_scene->color = QColor::fromRgb(255, 255, 0);
}

void paintui::on_lightred_btn_clicked()
{
	m_scene->color = QColor::fromRgb(255, 0, 127);
}

void paintui::on_darkgray_btn_clicked() {
	m_scene->color = QColor::fromRgb(85, 85, 127);
}

void paintui::on_lightpink_btn_clicked()
{
	m_scene->color = QColor::fromRgb(255, 170, 127);
}

void paintui::on_black_btn_clicked()
{
	m_scene->color = QColor::fromRgb(0, 0, 0);
}