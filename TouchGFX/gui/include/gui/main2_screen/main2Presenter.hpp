#ifndef MAIN2PRESENTER_HPP
#define MAIN2PRESENTER_HPP

#include <gui/model/ModelListener.hpp>
#include <mvp/Presenter.hpp>

using namespace touchgfx;

class main2View;

class main2Presenter : public touchgfx::Presenter, public ModelListener
{
public:
    main2Presenter(main2View& v);

    /**
     * The activate function is called automatically when this screen is "switched in"
     * (ie. made active). Initialization logic can be placed here.
     */
    virtual void activate();

    /**
     * The deactivate function is called automatically when this screen is "switched out"
     * (ie. made inactive). Teardown functionality can be placed here.
     */
    virtual void deactivate();

    virtual ~main2Presenter() {}

private:
    main2Presenter();

    main2View& view;
};

#endif // MAIN2PRESENTER_HPP
