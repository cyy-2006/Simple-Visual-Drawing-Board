#include <QtWidgets/QApplication>
#include "paintMainWindow.h"
int main(int argc, char* argv[])
{
	QApplication a(argc, argv);
	Q_INIT_RESOURCE(commonui);
	Q_INIT_RESOURCE(appbase);
	a.setWindowIcon(QIcon(":/Icons/AppIcon"));
	paintMainWindow w;
	w.init(a.arguments());
	return a.exec();
}