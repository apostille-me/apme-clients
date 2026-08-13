#ifndef APME_CLIENT_H
#define APME_CLIENT_H
#include <stdbool.h>
typedef struct { const char *base_url; const char *bearer_token; } apme_client;
apme_client apme_client_new(const char *base_url, const char *bearer_token);
bool apme_client_health(const apme_client *client);
#endif
