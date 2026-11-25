
void __fastcall PlayerName_FreeExpiredSlots(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_c;
  
  iVar3 = TheTypedLookup(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0x83);
  if ((iVar3 != 0) && (iVar3 = CM2Model_RequireTexturesAndChildren(0,0), iVar3 != 0)) {
    iVar3 = *(int *)(DAT_00b4b2bc + 0x65b8);
    puVar5 = (undefined4 *)(param_1 + 0x30);
    local_c = 4;
    do {
      piVar1 = puVar5 + -1;
      puVar5 = puVar5 + -1;
      if ((*piVar1 != 0) &&
         ((((*(int *)(param_1 + 0x10) == *(int *)(iVar3 + 0x88) &&
            (*(int *)(param_1 + 0x14) == *(int *)(iVar3 + 0x8c))) &&
           (iVar4 = PlayerName_FloatEcBelowGate(), iVar4 != 0)) || (cVar2 = PlayerName_ClipLabelIfSet(), cVar2 == '\0')))) {
        VirtZeroThenFreelistPush();
        *puVar5 = 0;
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

