#include <gui/main_screen/mainView.hpp>
#include <touchgfx/utils.hpp>


mainView::mainView()
	: counter(0)
{

}

void mainView::setupScreen()
{
    mainViewBase::setupScreen();
}

void mainView::tearDownScreen()
{
    mainViewBase::tearDownScreen();
}

void mainView::buttonUpClicked()
{
	touchgfx_printf("buttonUpClicked\n");
	counter++;
	  Unicode::snprintf(textArea1Buffer, TEXTAREA1_SIZE, "%d", counter);
	  // Invalidate text area, which will result in it being redrawn in next tick.
	  textArea1.invalidate();
}

void mainView::buttonDownClicked()
{
	touchgfx_printf("buttonDownClicked\n");
	counter--;
	  Unicode::snprintf(textArea1Buffer, TEXTAREA1_SIZE, "%d", counter);
	  // Invalidate text area, which will result in it being redrawn in next tick.
	  textArea1.invalidate();
}
