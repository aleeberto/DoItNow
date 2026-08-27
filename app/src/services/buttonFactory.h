#ifndef BUTTONFACTORY_HEADER
#define BUTTONFACTORY_HEADER

#include <QPushButton>
#include <QIcon>
#include "../logic/event.h"

class ButtonFactory
{
public:
    static QPushButton* createEventActionButton(
        const QIcon& icon,
        const QString& tooltip,
        const QString& objectName,
        Event* event = nullptr
    );

    // Pulsante standard con evento da associare

    static QPushButton* createEditButton(Event* event = nullptr);
    static QPushButton* createDeleteButton(Event* event = nullptr);

private:
    ButtonFactory() = default;
};

#endif
