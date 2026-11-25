
uint __fastcall Cmp_Stride30_Off84_Field24(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 * 0x30 + *(int *)(param_3 + 0x84) + 0x24);
  uVar2 = *(uint *)(param_2 * 0x30 + *(int *)(param_3 + 0x84) + 0x24);
  if (uVar2 < uVar1) {
    return 0xffffffff;
  }
  if (uVar1 < uVar2) {
    return 1;
  }
  if (param_1 < param_2) {
    return 0xffffffff;
  }
  return (uint)(param_2 < param_1);
}

