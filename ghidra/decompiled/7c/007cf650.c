
uint __fastcall Stream_ReadU16OrErr55(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  ushort *puVar2;
  undefined4 uStack_8;
  
  uVar1 = 0;
  *param_2 = 0;
  if ((uint)param_1[1] <= param_1[2] + 1U) {
LAB_007cf6a8:
    *param_2 = 0x55;
    return uVar1 & 0xffff0000;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar2 = (ushort *)(*param_1 + param_1[2]);
    if (puVar2 == (ushort *)0x0) goto LAB_007cf698;
  }
  else {
    uStack_8 = param_1;
    uVar1 = (*(code *)param_1[5])((int)&uStack_8 + 2,2);
    if (uVar1 != 2) goto LAB_007cf6a8;
    puVar2 = (ushort *)((int)&uStack_8 + 2);
  }
  uVar1 = (uint)*puVar2;
LAB_007cf698:
  param_1[2] = param_1[2] + 2;
  return uVar1;
}

