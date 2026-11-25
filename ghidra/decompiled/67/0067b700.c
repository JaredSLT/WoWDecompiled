
int __fastcall Mists_CountLive(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x48);
  iVar1 = 0;
  if (iVar3 != 0) {
    puVar2 = (uint *)(*(int *)(param_1 + 0x4c) + 0x120);
    do {
      if (((*puVar2 != 0) && (*puVar2 < DAT_00c62970)) && (DAT_00c62970 <= puVar2[1])) {
        iVar1 = iVar1 + 1;
      }
      puVar2 = puVar2 + 0x4b;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}

