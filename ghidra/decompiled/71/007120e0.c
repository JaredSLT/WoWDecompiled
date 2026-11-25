
int __thiscall M2Model_TruncPlus_Stride118_B8(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  if (param_2 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = M2Model_LookupU16OrFFFF();
  }
  iVar1 = *(int *)(param_1 + 0x90);
  iVar3 = TheTruncateItCalls();
  return iVar3 + *(int *)((uint)uVar2 * 0x118 + iVar1 + 0xb8);
}

