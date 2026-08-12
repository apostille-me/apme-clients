#include "apme_client.h"
apme_client apme_client_new(const char *base_url, const char *bearer_token) {
  apme_client value = {base_url, bearer_token}; return value;
}
bool apme_client_health(const apme_client *client) { return client != 0 && client->base_url != 0; }
