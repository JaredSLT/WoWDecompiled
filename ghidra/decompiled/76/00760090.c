
void __fastcall CasPop_HeadToLinkOffset_2(int *param_1)

{
  int iVar1;
  
  iVar1 = CasPop_HeadToLinkOffset(param_1 + 4,0);
  while (iVar1 != 0) {
    (**(code **)(*param_1 + 0x10))(*(undefined4 *)(iVar1 + 4),0,0);
    iVar1 = CasPop_HeadToLinkOffset(param_1 + 4,0);
  }
  param_1[5] = 0;
  iVar1 = CasPop_HeadToLinkOffset(param_1 + 3,0);
  while (iVar1 != 0) {
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    iVar1 = CasPop_HeadToLinkOffset(param_1 + 3,0);
  }
  return;
}

