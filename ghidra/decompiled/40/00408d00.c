
undefined4 * __fastcall CLoadingScreenShipInfo_LOADINGSCREENTAXIPATHINFO_Append(uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1[1] + 1;
  if (*param_1 < uVar4) {
    uVar3 = param_1[3];
    if (uVar3 == 0) {
      if (uVar4 < 0x20) {
        uVar3 = uVar4;
        for (uVar2 = param_1[1] & uVar4; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar3 = uVar2;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        param_1[3] = 0x20;
        uVar3 = 0x20;
      }
    }
    if (uVar4 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar4 % uVar3) + uVar4;
    }
    CLoadingScreenShipInfo_LOADINGSCREENTAXIPATHINFO_SetCapacity(uVar4);
  }
  puVar1 = (undefined4 *)(param_1[2] + param_1[1] * 8);
  param_1[1] = param_1[1] + 1;
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  return puVar1;
}

