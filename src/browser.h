#pragma once

#include <QList>
#include <QNetworkCookie>
#include <QString>

// Reads cookies for one site out of a browser's cookie store, so a sign-in
// done in the browser can be reused here. Brave, Chrome and Chromium all
// encrypt cookie values the same way, each with its own key in the desktop
// keyring ("Brave Safe Storage", "Chromium Safe Storage" and so on).
namespace browser {

struct Browser {
  QString name;     // what people call it
  QString profile;  // its default profile, under the home folder
  QString keyring;  // the "application" its key is filed under
};

// The browsers we can read that have a profile here.
QList<Browser> installed();

// Returns the cookies whose host is `site` or ends with ".site" (e.g.
// "suno.com"); on failure returns none and says why in *error.
QList<QNetworkCookie> cookies(const Browser &browser, const QString &site, QString *error);

}
