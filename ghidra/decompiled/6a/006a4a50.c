
void __fastcall CMapObj_WaitLoad(int param_1)

{
  int iVar1;
  
  RetOnly_37(s_CMapObj__WaitLoad___0086a9cc);
  iVar1 = *(int *)(param_1 + 0x1d0);
  while (iVar1 != 0) {
    AsyncFileReadWait_LinkAndDrain();
    iVar1 = *(int *)(param_1 + 0x1d0);
  }
  return;
}

