
int __fastcall Outline_GrowPointsAndContours(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (int)*(short *)(param_1 + 0x36) + (int)*(short *)(param_1 + 0x16) + param_2;
  if (*(uint *)(param_1 + 4) < uVar1) {
    uVar1 = uVar1 + 7 & 0xfffffff8;
    iVar2 = FT_Mem_ReallocOrFree(uVar1 * 8,param_1 + 0x18);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FT_Mem_ReallocOrFree(uVar1,param_1 + 0x1c);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((*(char *)(param_1 + 0x10) != '\0') &&
       (iVar2 = FT_Mem_ReallocOrFree(uVar1 * 8,param_1 + 0x30), iVar2 != 0)) {
      return iVar2;
    }
    *(uint *)(param_1 + 4) = uVar1;
  }
  uVar1 = (int)*(short *)(param_1 + 0x34) + (int)*(short *)(param_1 + 0x14) + param_3;
  if (*(uint *)(param_1 + 8) < uVar1) {
    uVar1 = uVar1 + 3 & 0xfffffffc;
    iVar2 = FT_Mem_ReallocOrFree(uVar1 * 2,param_1 + 0x20);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(uint *)(param_1 + 8) = uVar1;
  }
  Outline_AdvanceEndPtrs();
  return 0;
}

