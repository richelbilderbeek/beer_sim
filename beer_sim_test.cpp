// Tests for Beer Sim
#include <QtTest>

#include <QLabel>
#include <QTimerEvent>

#include "game_dialog.h"

class beer_sim_test : public QObject
{
  Q_OBJECT

private slots:

  void game_dialog_can_be_shown()
  {
    game_dialog d;
    d.show();
    QVERIFY(QTest::qWaitForWindowExposed(&d));
  }

  void game_dialog_responds_to_clicks()
  {
    game_dialog d;
    d.show();
    QVERIFY(QTest::qWaitForWindowExposed(&d));
    for (int i = 0; i != 10; ++i)
    {
      QTest::mouseClick(&d, Qt::LeftButton);
      QTest::qWait(100);
    }
    QVERIFY(d.isVisible());
  }

  void beer_loses_its_foam_over_time()
  {
    game_dialog d;
    d.show();
    QVERIFY(QTest::qWaitForWindowExposed(&d));
    QLabel * const text{d.findChild<QLabel*>("label_text")};
    QVERIFY(text);
    QTest::mouseClick(&d, Qt::LeftButton);
    QCOMPARE(text->text(), QString("Yummie!\nBeer with foam!"));
    // Each second, the foam has a 1 in 10 chance to disappear
    for (int i = 0; i != 1000 && text->text().startsWith("Yummie"); ++i)
    {
      QTimerEvent e(0);
      QCoreApplication::sendEvent(&d, &e);
    }
    QCOMPARE(text->text(), QString("Yuck! Beer\nwithout foam!"));
  }
};

QTEST_MAIN(beer_sim_test)
#include "beer_sim_test.moc"
