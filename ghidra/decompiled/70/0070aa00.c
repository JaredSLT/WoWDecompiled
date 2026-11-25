
uint __fastcall Stride40_CmpDword24(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 * 0x40 + *(int *)(param_3 + 0x34) + 0x24);
  uVar2 = *(uint *)(param_2 * 0x40 + *(int *)(param_3 + 0x34) + 0x24);
  if (uVar1 < uVar2) {
    return 0xffffffff;
  }
  return (uint)(uVar2 < uVar1);
}

