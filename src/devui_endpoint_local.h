/* Written by tools/pack_arduino.py: the production's endpoint and the roots its gateway presents
 * (trust/staging/roots.pem until the ceremony of the production root, TM.8), as the port's build
 * roots (CONFIG_DEVUI_ENDPOINT_TEST, the path of ESP-IDF; the Arduino package has no trust profile). */
#define DEVUI_ARDUINO_ENDPOINT_PRODUCTION 1
#define CONFIG_DEVUI_ENDPOINT_TEST 1
#define CONFIG_DEVUI_ENDPOINT_HOST "gw-v1.thingface.com"
#define CONFIG_DEVUI_ENDPOINT_PORT 443
#define DEVUI_ENDPOINT_ROOTS_PEM "-----BEGIN CERTIFICATE-----\n" \
    "MIIBoTCCAUegAwIBAgIQW93S8Tg/kV8xtHE51opxqzAKBggqhkjOPQQDAjAvMRIw\n" \
    "EAYDVQQKDAlUaGluZ0ZhY2UxGTAXBgNVBAMMEFRoaW5nRmFjZSBSb290IEEwHhcN\n" \
    "MjYxMTE5MTkyMDM2WhcNNDYxMTE0MTkyMDM2WjAvMRIwEAYDVQQKDAlUaGluZ0Zh\n" \
    "Y2UxGTAXBgNVBAMMEFRoaW5nRmFjZSBSb290IEEwWTATBgcqhkjOPQIBBggqhkjO\n" \
    "PQMBBwNCAASZm38x+Yw34P+bc63NHWUItatPy9eNs99X/ZdDHzx1t9qDj0QFC49d\n" \
    "8ykaqNaTu5vhMPEGoguyuFa2UI31KCQUo0UwQzAOBgNVHQ8BAf8EBAMCAQYwHQYD\n" \
    "VR0OBBYEFE/PL8ohw+hPU6ZNxx5vOutDd1jbMBIGA1UdEwEB/wQIMAYBAf8CAQEw\n" \
    "CgYIKoZIzj0EAwIDSAAwRQIhAKEC3I+eDzkahkpR68AYsY0lNhXRD4Pa9cNihRkb\n" \
    "CsxmAiAQa/W3P52xMH5mPx3ZoatPCYDDK0fwcosw9bq/ClW4qg==\n" \
    "-----END CERTIFICATE-----\n" \
    "-----BEGIN CERTIFICATE-----\n" \
    "MIIBoTCCAUegAwIBAgIQL0QeuQZNJOUpSdtjp6W7xTAKBggqhkjOPQQDAjAvMRIw\n" \
    "EAYDVQQKDAlUaGluZ0ZhY2UxGTAXBgNVBAMMEFRoaW5nRmFjZSBSb290IEIwHhcN\n" \
    "MjYxMTE5MTkyMDM2WhcNNDYxMTE0MTkyMDM2WjAvMRIwEAYDVQQKDAlUaGluZ0Zh\n" \
    "Y2UxGTAXBgNVBAMMEFRoaW5nRmFjZSBSb290IEIwWTATBgcqhkjOPQIBBggqhkjO\n" \
    "PQMBBwNCAARF/KADu+gj0Av8Ezg2MwtaJHZtRAW8EmYgqChdbiCp58nrzQmi/rDa\n" \
    "0RTPnQtle0ZLp9FzUQtYAfD9he0U0O4To0UwQzAOBgNVHQ8BAf8EBAMCAQYwHQYD\n" \
    "VR0OBBYEFI1D/oeYdE2VpNca1QDHvClLCT4CMBIGA1UdEwEB/wQIMAYBAf8CAQEw\n" \
    "CgYIKoZIzj0EAwIDSAAwRQIhAJrYyIIqTsDyqAQUQwUq1n7Rt0geRqtBFYgTbdkV\n" \
    "w237AiAlmKEgFWUf1gIC9TIr8DfINHH9wDiqiToJpc0bHaDEmQ==\n" \
    "-----END CERTIFICATE-----\n"
/* the cloud's owner keys (F3 T4.6, spec 13c.7): the ESP8266 port keeps them in the flash */
#define DEVUI_ENDPOINT_OWNER_KEYS_N 1
#define DEVUI_ENDPOINT_OWNER_KEYS {{0x04, 0x55, 0xfc, 0xb4, 0xbe, 0x30, 0xa9, 0x21, 0x69, 0x65, 0xb8, 0xf0, 0xd7, 0x6c, 0x65, 0x96, 0xfa, 0x45, 0x21, 0xfc, 0x3f, 0x7c, 0xb5, 0x90, 0x7d, 0xed, 0x34, 0xaa, 0x9c, 0xd6, 0xe1, 0xe6, 0x99, 0xfb, 0x08, 0xa6, 0x44, 0xca, 0x87, 0x04, 0x7e, 0xe2, 0x00, 0xb7, 0x01, 0x77, 0xa8, 0x35, 0x80, 0x31, 0x29, 0xd1, 0xcb, 0x63, 0x6b, 0x24, 0xcf, 0x9d, 0xb3, 0x0c, 0xc8, 0x79, 0xaf, 0xdb, 0xe3}}
