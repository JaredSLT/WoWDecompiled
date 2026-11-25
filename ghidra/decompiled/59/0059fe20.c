
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CGxDeviceOpenGl_LoadNegatedZProjection(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44 [5];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_44[0] = *param_2;
  local_44[1] = param_2[1];
  local_44[2] = param_2[2];
  local_44[3] = param_2[3];
  local_44[4] = param_2[4];
  local_30 = param_2[5];
  local_2c = param_2[6];
  local_28 = param_2[7];
  local_24 = -param_2[8];
  local_20 = -param_2[9];
  local_1c = -param_2[10];
  local_18 = -param_2[0xb];
  local_14 = param_2[0xc];
  local_10 = param_2[0xd];
  local_c = param_2[0xe];
  local_8 = param_2[0xf];
  if (((*(uint *)(param_1 + 0x269c) & 0x100) == 0) && (param_2[0xf] != 1.0)) {
    local_84 = 0x3e4ccccd;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0x3e4ccccd;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0x3e4ccccd;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0x3f800000;
    pfVar1 = (float *)TheProduct(&local_84);
    pfVar2 = local_44;
    iVar3 = 8;
    do {
      *pfVar2 = *pfVar1;
      pfVar2[1] = pfVar1[1];
      pfVar2 = pfVar2 + 2;
      pfVar1 = pfVar1 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((*(int *)(param_1 + 0x2848) == 0) && (*(int *)(param_1 + 0x2854) == 0)) {
    iVar3 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar3 + 0x90) != 0) goto LAB_0059ffce;
    uVar4 = 0x405;
  }
  else {
    iVar3 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar3 + 0x90) != 0) goto LAB_0059ffce;
    local_44[1] = local_44[1] * _DAT_008030a0;
    uVar4 = 0x404;
    local_30 = local_30 * _DAT_008030a0;
    local_20 = local_20 * _DAT_008030a0;
    local_10 = local_10 * _DAT_008030a0;
  }
  CGxDeviceOpenGl_ApplyCachedState(0x4e,uVar4,0);
LAB_0059ffce:
  CGxDeviceOpenGl_ApplyCachedState(0x4a,0x1701,0);
  glLoadMatrixf(local_44);
  pfVar2 = local_44;
  pfVar1 = (float *)(param_1 + 0xf90);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar1 = pfVar1 + 1;
  }
  return;
}

