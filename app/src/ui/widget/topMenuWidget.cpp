#include "topMenuWidget.h"
#include <QHBoxLayout>
#include "../../services/styleUtils.h"
#include "../../services/iconManager.h"

TopMenuWidget::TopMenuWidget(QWidget* parent) : QWidget(parent) {
    QHBoxLayout* layout = new QHBoxLayout(this);
    layout->setContentsMargins(StyleUtils::Dimensions::PADDING_LARGE, 
                              StyleUtils::Dimensions::PADDING_LARGE, 
                              StyleUtils::Dimensions::PADDING_LARGE, 
                              StyleUtils::Dimensions::PADDING_LARGE);
    layout->setSpacing(StyleUtils::Dimensions::SPACING_MEDIUM);

    // Pulsante Upload
    QPushButton* uploadButton = new QPushButton(this);
    uploadButton->setIcon(IconManager::getOpenIcon());
    uploadButton->setIconSize(QSize(StyleUtils::Dimensions::ICON_SIZE_LARGE, 
                                   StyleUtils::Dimensions::ICON_SIZE_LARGE));
    uploadButton->setToolTip("Carica una biblioteca esistente");
    uploadButton->setStyleSheet(StyleUtils::getTopButtonStyle());
    uploadButton->setFixedHeight(StyleUtils::Dimensions::BUTTON_HEIGHT);

    // Pulsante Export
    QPushButton* exportButton = new QPushButton(this);
    exportButton->setIcon(IconManager::getCreateIcon());
    exportButton->setIconSize(QSize(StyleUtils::Dimensions::ICON_SIZE_LARGE, 
                                   StyleUtils::Dimensions::ICON_SIZE_LARGE));
    exportButton->setToolTip("Crea una nuova biblioteca");
    exportButton->setStyleSheet(StyleUtils::getTopButtonStyle());
    exportButton->setFixedHeight(StyleUtils::Dimensions::BUTTON_HEIGHT);

    // Pulsante Close
    QPushButton* closeButton = new QPushButton(this);
    closeButton->setIcon(IconManager::getCloseIcon());
    closeButton->setIconSize(QSize(StyleUtils::Dimensions::ICON_SIZE_LARGE, 
                                  StyleUtils::Dimensions::ICON_SIZE_LARGE));
    closeButton->setToolTip("Chiude la biblioteca corrente");
    closeButton->setStyleSheet(StyleUtils::getTopButtonStyle());
    closeButton->setFixedHeight(StyleUtils::Dimensions::BUTTON_HEIGHT);

    // Pulsante Create
    QPushButton* createButton = new QPushButton(this);
    createButton->setIcon(IconManager::getAddIcon());
    createButton->setIconSize(QSize(StyleUtils::Dimensions::ICON_SIZE_LARGE, 
                                   StyleUtils::Dimensions::ICON_SIZE_LARGE));
    createButton->setToolTip("Crea un nuovo elemento");
    createButton->setStyleSheet(StyleUtils::getTopButtonStyle());
    createButton->setFixedHeight(StyleUtils::Dimensions::BUTTON_HEIGHT);

    // Connessioni dei pulsanti
    connect(uploadButton, &QPushButton::clicked, this, &TopMenuWidget::uploadRequested);
    connect(exportButton, &QPushButton::clicked, this, &TopMenuWidget::exportRequested);
    connect(closeButton, &QPushButton::clicked, this, &TopMenuWidget::closeRequested);
    connect(createButton, &QPushButton::clicked, this, &TopMenuWidget::createRequested);

    layout->addWidget(uploadButton);
    layout->addWidget(exportButton);
    layout->addWidget(closeButton);
    layout->addWidget(createButton);
    layout->addStretch();

    this->setLayout(layout);
}