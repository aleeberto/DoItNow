#include "buttonFactory.h"
#include "iconManager.h"
#include "styleUtils.h"
#include <QVariant>

QPushButton* ButtonFactory::createEventActionButton(
    const QIcon& icon,
    const QString& tooltip,
    const QString& objectName,
    Event* event)
{
    QPushButton* button = new QPushButton();
    button->setIcon(icon);
    button->setFixedSize(
        StyleUtils::Dimensions::EVENT_CARD_BUTTON_SIZE,
        StyleUtils::Dimensions::EVENT_CARD_BUTTON_SIZE
    );
    button->setStyleSheet(StyleUtils::getItemButtonStyle());
    button->setToolTip(tooltip);
    button->setObjectName(objectName);

    // Associa evento al pulsante per versione futura un metodo piú elegante senza perdere il tipo

    if (event) {
        button->setProperty("event", QVariant::fromValue(static_cast<void*>(event)));
    }

    return button;
}

QPushButton* ButtonFactory::createEditButton(Event* event)
{
    return createEventActionButton(
        IconManager::getEditIcon(),
        "Modifica",
        "editButton",
        event
    );
}

QPushButton* ButtonFactory::createDeleteButton(Event* event)
{
    return createEventActionButton(
        IconManager::getDeleteIcon(),
        "Elimina",
        "deleteButton",
        event
    );
}
