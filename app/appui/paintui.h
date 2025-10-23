#pragma once
#include "CNodeEditorScene.h"
#include "CQuickHelpUI.h"
#include "highlighter.h"
#include <QWidget>
#include "QListNode.h"
#include "paint.h"
#include <QPixmap>
#include <QPoint>
#include <QMouseEvent>
#include <QPen>
#include <QPaintEvent>
#include <QPainter>
#include <QFont>
#include <QFontDialog>
#include <QColor>
#include <QColorDialog>
#include <QDebug>
#include <QMessageBox>
#include <QString>
#include <QChar>
#include <QGraphicsPixmapItem>
class CEditorScene;
class paintui;

namespace Ui {
	class paintui;
}
class paintui : public QWidget
{
	Q_OBJECT
public:
	paintui(QWidget* parent = 0);//构造函数
	~paintui();//析构函数
	void setScene(CNodeEditorScene* scene);
	void setCQuickHelpUI(CQuickHelpUI* scene);

signals:
	void SearchBtn_SendText();
private slots:
	void openfile();
	void openimg();
	void red();
	void yellow();
	void green();
	void gray();
	void blue();
	void white();
	void black();
	void darkCyan();
	void darkBlue();
	void closeBtn();

public slots:
	void showMes();//选择颜色.
	void say_mes();//关闭画板
	void chg_pen();//画笔粗细
	void cleanPix();//创建画布
	void on_grape_btn_clicked();
	void on_darkgreen_btn_clicked();
	void on_celadon_btn_clicked();
	void on_lightgreen_btn_clicked();
	void on_darkpurple_btn_clicked();
	void on_purple_btn_clicked();
	void on_blue_btn_clicked();
	void on_lightpurple_btn_clicked();
	void on_red_btn_clicked();
	void on_orange_btn_clicked();
	void on_yellow_btn_clicked();
	void on_lightred_btn_clicked();
	void on_darkgray_btn_clicked();
	void on_lightpink_btn_clicked();
	void on_black_btn_clicked();

protected:
	void onSceneAttached(CEditorScene* scene);
	void onSceneDetached(CEditorScene* scene);
private:
	Ui::paintui* ui;
	CNodeEditorScene* m_scene;
	CNode* m_nodeFactory;
	CEdge* m_edgeFactory;
	CQuickHelpUI* m_quickHelp;
	QGraphicsTextItem* pItem;
	QGraphicsPixmapItem* pix;
	QPixmap* myPix; //定义绘制类的指针
	QPoint startPoint; //画笔的起始位置
	QColor color; //画笔颜色
	QFont font; //画笔粗细
	double pensize;//画笔粗细调整
};