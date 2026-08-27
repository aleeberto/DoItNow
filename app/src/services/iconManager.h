#ifndef ICONMANAGER_HEADER
#define ICONMANAGER_HEADER

#include <QIcon>
#include <QString>

class IconManager
{
public:
    // Percorso default per le icone
    static const QString ICON_PATH_PREFIX;

    // Metodi statici per ottenere le icone
    static QIcon getEditIcon();
    static QIcon getDeleteIcon();
    static QIcon getImageIcon();
    static QIcon getListIcon();
    static QIcon getCalendarIcon();
    static QIcon getAddIcon();
    static QIcon getThemeIcon();
    static QIcon getMoonIcon();
    static QIcon getSunIcon();
    static QIcon getOpenIcon();
    static QIcon getCreateIcon();
    static QIcon getCloseIcon();

    // Helper per creare path completo
    static QString getIconPath(const QString& iconName);

private:
    IconManager() = default; 
};

#endif
