
undefined4 __fastcall
Blp2_OpenHalveDecodeMips(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,uint *param_7,uint *param_8,uint *param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_4c0 [2];
  char local_4b8;
  byte local_4b7;
  byte local_4b6;
  undefined4 local_4b4;
  undefined4 local_4b0;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 100;
  puVar3 = local_4c0;
  for (iVar1 = 0x125; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_4c0[0] = 0x32504c42;
  local_4c0[1] = 1;
  local_4b6 = 2;
  local_2c = 0;
  local_18 = 0;
  iVar1 = Blp_OpenRead_InstallHeader(param_1,param_2);
  if (iVar1 == 0) {
    Blp_Free();
    return 0;
  }
  uVar2 = 1;
  uVar4 = 2;
  if (local_4b8 == '\x02') {
    uVar4 = (uint)local_4b6;
    if (uVar4 == 0) {
      iVar1 = thunk_CGxDevice_ReturnPtr23c();
      if (*(int *)(iVar1 + 0x40) == 0) {
        if (local_4b7 == 0) {
          uVar2 = 4;
          uVar4 = 5;
        }
        else {
          uVar2 = 3;
          uVar4 = 3;
        }
      }
      else {
        uVar2 = 5;
      }
    }
    else {
      if (uVar4 == 1) {
        iVar1 = thunk_CGxDevice_ReturnPtr23c();
        if (*(int *)(iVar1 + 0x44) != 0) {
          uVar2 = 6;
          goto LAB_00448a9f;
        }
      }
      else {
        if (uVar4 != 7) goto LAB_00448a9f;
        iVar1 = thunk_CGxDevice_ReturnPtr23c();
        if (*(int *)(iVar1 + 0x48) != 0) {
          uVar2 = 7;
          goto LAB_00448a9f;
        }
      }
      uVar2 = 2;
      uVar4 = 4;
    }
  }
LAB_00448a9f:
  local_8 = local_4b0;
  local_c = 0;
  local_10 = local_4b4;
  CGxDevice_HalveDimsUntilCap(&local_c);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_10;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_8;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = uVar2;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = (uint)(local_4b7 == 0);
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = (uint)local_4b7;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar4;
  }
  iVar1 = Blp_DecodeMips(uVar4,param_3,local_c);
  if (iVar1 == 0) {
    Blp_Free();
    return 0;
  }
  Blp_Free();
  return 1;
}

