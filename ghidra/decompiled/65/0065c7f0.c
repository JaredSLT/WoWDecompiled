
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RGN_ClearGlobalNodes(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_00c5a2a0 = 0;
  while (((DAT_00c5a29c & 1) == 0 && (DAT_00c5a29c != 0))) {
    RGN_LinkAtOffsetOrSentinel(DAT_00c5a29c);
    RGN_UnlinkAndClearLinks();
  }
  uVar3 = 0;
  if (DAT_00c5a2a8 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00c5a2ac), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00c5a290)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00c5a2a8);
  }
  while ((uVar3 = DAT_00c5a2c0, (DAT_00c5a2c0 & 1) == 0 && (DAT_00c5a2c0 != 0))) {
    RGN_FreeFoundParamPtr();
    RGN_FreeRectFPtr();
    RGN_FreeSourcePtr();
    RGN_UnlinkAndClearLinks();
    RGN_UnlinkAndClearLinks();
    SMem3_FreeLockedAlways1(uVar3,s___AURGN___00866ac4,0xfffffffe,0);
  }
  return;
}

