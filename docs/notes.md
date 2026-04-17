Notes on Throne source code

Для скачивания есть класс NetworkRequestHelper

```
auto resp = NetworkRequestHelper::HttpGet(content, Configs::dataStore->sub_send_hwid);
            if (!resp.error.isEmpty()) {
                MW_show_log("<<<<<<<< " + QObject::tr("Requesting subscription %1 error: %2").arg(groupName, resp.error + "\n" + resp.data));
                return;
            }

            content = resp.data;
            sub_user_info = NetworkRequestHelper::GetHeader(resp.header, "Subscription-UserInfo");
```

Для обновления профилей есть класс RawUpdater
`auto rawUpdater = std::make_unique<RawUpdater>();`
