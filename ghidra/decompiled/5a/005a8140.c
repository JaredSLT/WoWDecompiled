
undefined4 __thiscall
Blp_MipByteSizeAndPitch(int param_1,undefined4 param_2,byte param_3,int *param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x10) >> (param_3 & 0x1f);
  if (uVar1 < 2) {
    uVar1 = 1;
  }
  uVar2 = *(uint *)(param_1 + 0x14) >> (param_3 & 0x1f);
  if (uVar2 < 2) {
    uVar2 = 1;
  }
  uVar2 = uVar2 * uVar1;
  uVar3 = uVar2 >> 2;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  switch(param_2) {
  case 2:
    *param_4 = uVar2 * 4;
    *param_5 = uVar1 * 4;
    return 1;
  case 3:
  case 4:
  case 5:
    *param_4 = uVar2 * 2;
    *param_5 = uVar1 * 2;
    return 1;
  default:
    *param_4 = 0;
    *param_5 = 0;
    return 0;
  case 9:
    *param_4 = uVar3 + uVar2 * 2;
    *param_5 = uVar1 * 2;
    return 1;
  }
}

