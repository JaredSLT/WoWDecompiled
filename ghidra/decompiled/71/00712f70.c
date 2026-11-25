
void __thiscall M2Model_LinkAt1ccAndIncRef(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  undefined4 extraout_ECX;
  
  M2Model_LinkOrUnlinkAt44(0);
  if (*(int *)(param_2 + 0x10) == 0) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = M2Model_LookupU16OrFFFF();
    param_3 = extraout_ECX;
  }
  *(undefined4 *)(param_1 + 0x1d0) = param_3;
  piVar1 = (int *)(param_2 + 0x1dc);
  *(int *)(param_1 + 0x1cc) = param_2;
  *(undefined4 *)(param_1 + 0x1d8) = 1;
  *(int **)(param_1 + 0x1e0) = piVar1;
  *(uint *)(param_1 + 0x1d4) = (uint)uVar3;
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x1e4) = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 0x1e0) = (int *)(param_1 + 0x1e4);
  }
  *piVar1 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_2 + 0x1e8) = 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_2 + 0x1ec) = 0;
  }
  CModelRecord_IncRef();
  return;
}

