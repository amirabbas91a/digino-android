#ifndef DIGINO_SERVER_CONFIG_H
#define DIGINO_SERVER_CONFIG_H

// Digino Custom Self-Hosted MTProto Server Configuration
// Point DIGINO_CUSTOM_DC_HOST to your own VPS / Teamgram MTProto server IP or domain.
// Set DIGINO_USE_CUSTOM_SERVER to 1 to route all DCs to your own server (default).
#define DIGINO_USE_CUSTOM_SERVER 1
#define DIGINO_CUSTOM_DC_HOST "mtproto.digino.app"
#define DIGINO_CUSTOM_DC_PORT 443
#define DIGINO_CUSTOM_DC_TEST_PORT 10443

#endif // DIGINO_SERVER_CONFIG_H
