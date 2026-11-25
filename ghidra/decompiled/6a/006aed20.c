
undefined4 __fastcall
CMapObj_PopOrAllocTexFromSecondPool(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  if (DAT_00cac3b8 != 0) {
    local_8 = *(undefined4 *)(DAT_00cac3bc + -4 + DAT_00cac3b8 * 4);
    uVar1 = DAT_00cac3b8 - 1;
    if ((DAT_00cac3b8 < uVar1) && (DAT_00cac3b4 < uVar1)) {
      uVar3 = DAT_00cac3c0;
      if (DAT_00cac3c0 == 0) {
        if (uVar1 < 0x40) {
          uVar3 = uVar1;
          for (uVar4 = DAT_00cac3b8 - 2 & uVar1; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
            uVar3 = uVar4;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          DAT_00cac3c0 = 0x40;
          uVar3 = 0x40;
        }
      }
      uVar4 = uVar1;
      if (uVar1 % uVar3 != 0) {
        uVar4 = (uVar3 - uVar1 % uVar3) + uVar1;
      }
      CGxTex_ReallocPtrs(uVar4);
    }
    DAT_00cac3b8 = uVar1;
    CGxDevice_Store4044IfDevOrErr57(param_1);
    return local_8;
  }
  if (DAT_00c63284 == 1) {
    uVar5 = 0x20;
  }
  else {
    uVar5 = 0x40;
  }
  puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  CGxDevice_AllocTexB4OrErr57(uVar5,0,param_3,param_4,*puVar2,param_1,param_2,&local_8);
  return local_8;
}

