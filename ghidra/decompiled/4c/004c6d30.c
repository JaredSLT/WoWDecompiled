
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InvAlertStatus_Alloc0x30(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = TheActivePlayerGetter();
  InvAlert_BindFieldCallbacks(uVar5);
  iVar2 = DAT_00b71f60;
  if (DAT_00b71f5c != 0xc) {
    _DAT_00b71f58 = 0xc;
    DAT_00b71f60 = SMem3_ReallocCopyZeroTail(DAT_00b71f60,0x30,s___AW4INV_ALERT_STATUS___0084880c,0xfffffffe,0x10
                               );
    if ((DAT_00b71f60 == 0) &&
       (DAT_00b71f60 = SMem3_AllocThenZeroIfFlag8(0x30,s___AW4INV_ALERT_STATUS___0084880c,0xfffffffe,0),
       iVar2 != 0)) {
      uVar4 = 0xc;
      if (DAT_00b71f5c < 0xd) {
        uVar4 = DAT_00b71f5c;
      }
      uVar3 = 0;
      if (uVar4 != 0) {
        do {
          puVar1 = (undefined4 *)(DAT_00b71f60 + uVar3 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(iVar2 + uVar3 * 4);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
      }
      SMem3_FreeLockedAlways1(iVar2,s___AW4INV_ALERT_STATUS___0084880c,0xfffffffe,0);
    }
    DAT_00b71f5c = 0xc;
  }
  Player_C_RefreshInvAlerts();
  return;
}

