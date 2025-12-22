#ifndef MAIN2VIEW_HPP
#define MAIN2VIEW_HPP

#include <gui_generated/main2_screen/main2ViewBase.hpp>
#include <gui/main2_screen/main2Presenter.hpp>

class main2View : public main2ViewBase
{
public:
    main2View();
    virtual ~main2View() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
protected:
};

#endif // MAIN2VIEW_HPP
