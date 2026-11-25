
void __thiscall CMapObj_WaitLoadGroup(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 500 + param_2 * 4);
  RetOnly_37(s_CMapObj__WaitLoadGroup__d__0086a9e4,param_2);
  iVar2 = *(int *)(iVar1 + 0x160);
  while (iVar2 != 0) {
    AsyncFileReadWait_LinkAndDrain();
    iVar2 = *(int *)(iVar1 + 0x160);
  }
  return;
}

