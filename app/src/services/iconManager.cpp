#include "iconManager.h"

const QString IconManager::ICON_PATH_PREFIX = "../resources/icon/";

QIcon IconManager::getEditIcon()
{
    return QIcon(getIconPath("edit.png"));
}

QIcon IconManager::getDeleteIcon()
{
    return QIcon(getIconPath("delete.png"));
}

QIcon IconManager::getImageIcon()
{
    return QIcon(getIconPath("image.png"));
}

QIcon IconManager::getListIcon()
{
    return QIcon(getIconPath("list.png"));
}

QIcon IconManager::getCalendarIcon()
{
    return QIcon(getIconPath("calendar.png"));
}

QIcon IconManager::getAddIcon()
{
    return QIcon(getIconPath("add.png"));
}

QIcon IconManager::getThemeIcon()
{
    return QIcon(getIconPath("theme.png"));
}

QIcon IconManager::getMoonIcon()
{
    return QIcon(getIconPath("moon.png"));
}

QIcon IconManager::getSunIcon()
{
    return QIcon(getIconPath("sun.png"));
}

QIcon IconManager::getOpenIcon()
{
    return QIcon(getIconPath("open.png"));
}

QIcon IconManager::getCreateIcon()
{
    return QIcon(getIconPath("create.png"));
}

QIcon IconManager::getCloseIcon()
{
    return QIcon(getIconPath("close.png"));
}

QString IconManager::getIconPath(const QString& iconName)
{
    return ICON_PATH_PREFIX + iconName;
}
