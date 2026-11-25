
int __thiscall M2Model_CountAliasChain44(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  M2Model_ResolveSeqIndex(&param_2,param_2);
  uVar3 = M2Model_LookupU16OrFFFF();
  if ((uVar3 & 0xffff) < *(uint *)(iVar2 + 0x1c)) {
    iVar2 = *(int *)(iVar2 + 0x20);
    iVar4 = 1;
    for (uVar1 = *(ushort *)((uVar3 & 0xffff) * 0x44 + 0x40 + iVar2); uVar1 != 0xffff;
        uVar1 = *(ushort *)((uint)uVar1 * 0x44 + 0x40 + iVar2)) {
      iVar4 = iVar4 + 1;
    }
    return iVar4;
  }
  return 0;
}

