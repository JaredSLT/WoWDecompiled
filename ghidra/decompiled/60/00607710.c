
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_SetLiquidBits20Or40AtC58(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  
  param_1[0x316] = param_1[0x316] & 0xffffff9f;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  iVar2 = Liquid_CopySurfaceIfBit20(&local_8,&local_20,local_10);
  if (iVar2 != 0) {
    local_c = (float)param_1[0x24] * (float)param_1[0x2f];
    iVar2 = (**(code **)(*param_1 + 0x14))(local_2c);
    if (_DAT_0080c44c + local_c < local_8 - *(float *)(iVar2 + 8)) {
      param_1[0x316] = param_1[0x316] | 0x20;
      param_1[0x306] = param_2 + 10000;
      return;
    }
  }
  cVar1 = Area_ResolveFlagBit0ViaParent();
  if (cVar1 != '\0') {
    param_1[0x316] = param_1[0x316] | 0x40;
    param_1[0x306] = param_2 + 10000;
    return;
  }
  param_1[0x306] = param_2 + 10000;
  return;
}

