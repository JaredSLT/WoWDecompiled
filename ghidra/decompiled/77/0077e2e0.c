
void __thiscall Or404_Store58_WhenFlag400Clear_Via_this324(int param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x324);
  puVar2 = (uint *)(iVar1 + 0x38);
  if ((*param_2 != *(int *)(iVar1 + 0x58)) || ((*puVar2 & 0x400) == 0)) {
    *(int *)(iVar1 + 0x58) = *param_2;
    *puVar2 = *puVar2 | 0x404;
  }
  return;
}

