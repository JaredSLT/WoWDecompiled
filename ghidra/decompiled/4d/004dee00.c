
void __fastcall Player_C_RemoveQuestLogId(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = 0;
  if (DAT_00bb7488 != 0) {
    while ((&DAT_00bb70a0)[uVar1] != param_1) {
      uVar1 = uVar1 + 1;
      if (DAT_00bb7488 <= uVar1) {
        return;
      }
    }
    DAT_00bb7488 = DAT_00bb7488 - 1;
    if (uVar1 < DAT_00bb7488) {
      puVar3 = &DAT_00bb70a4 + uVar1;
      puVar4 = &DAT_00bb70a0 + uVar1;
      for (iVar2 = DAT_00bb7488 - uVar1; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    (&DAT_00bb70a0)[DAT_00bb7488] = 0;
  }
  return;
}

