//Copyright...
//SPDX-License-Identifier: MIT

#include "common.h"
#include "phydrv.h"
#include "phy_family.h"

vtss_rc lan8804_mac_media_if_setup(vtss_port_no_t port_no,
                                   vtss_phy_reset_conf_t *conf)
{
    /* For now we just validate intended mode and restart copper autoneg.
       If LAN8804 requires vendor register init for QSGMII/in-band status,
       that can be added here later. */

    if (conf->mac_if != VTSS_PORT_INTERFACE_QSGMII) {
        return VTSS_RC_ERROR;
    }
    if (conf->media_if != VTSS_PHY_MEDIA_IF_CU) {
        return VTSS_RC_ERROR;
    }

    /* Advertise + restart autoneg is handled elsewhere too, but safe here. */
    phy_restart_aneg(port_no);

    return VTSS_RC_OK;
}