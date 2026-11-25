
void __fastcall ObjectMgr_SetActiveFieldSpill(int param_1)

{
  int iVar1;
  
  iVar1 = ObjectMgr_SelfPlayerFieldCount();
  *(int *)(param_1 + 0x1c68) = param_1 + 0x3178 + iVar1 * 4;
  return;
}

