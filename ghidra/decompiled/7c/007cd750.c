
int __fastcall Outline_GrowRecArray32(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x28) + param_2;
  iVar1 = 0;
  if (*(uint *)(param_1 + 0xc) < uVar2) {
    uVar2 = uVar2 + 1 & 0xfffffffe;
    iVar1 = FT_Mem_ReallocOrFree(uVar2 << 5,param_1 + 0x2c);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0xc) = uVar2;
      RecArray_EndFromCount32();
    }
  }
  return iVar1;
}

