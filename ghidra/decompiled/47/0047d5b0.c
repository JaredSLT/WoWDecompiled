
void __thiscall
Pack_This_Shift24_Four6bit(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  *param_1 = param_2;
  param_1[1] = param_4 << 0x18;
  uVar3 = 0;
  do {
    iVar1 = *param_5;
    bVar2 = (byte)uVar3;
    uVar3 = uVar3 + 6;
    param_5 = param_5 + 1;
    param_1[1] = param_1[1] | iVar1 << (bVar2 & 0x1f);
  } while (uVar3 < 0x18);
  param_1[2] = param_3;
  return;
}

