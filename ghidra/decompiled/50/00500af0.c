
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void QuestFrame_ResetState(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DAT_00be0810 = 0;
  DAT_00be0814 = 0;
  DAT_00be0818 = 0;
  DAT_00be081c = 0;
  DAT_00be0820 = 0;
  DAT_00be0824 = 0;
  _DAT_00be083c = 0;
  DAT_00be0828 = 0;
  iVar1 = 0;
  iVar3 = 0x20;
  do {
    *(undefined4 *)((int)&DAT_00bdfe60 + iVar1) = 0;
    *(undefined4 *)((int)&DAT_00bdfe64 + iVar1) = 0;
    (&DAT_00bdfe68)[iVar1] = 0;
    *(undefined4 *)((int)&DAT_00bdfea8 + iVar1) = 0;
    *(undefined4 *)((int)&DAT_00bde690 + iVar1) = 0;
    *(undefined4 *)((int)&DAT_00bde694 + iVar1) = 0;
    (&DAT_00bde698)[iVar1] = 0;
    *(undefined4 *)((int)&DAT_00bde6d8 + iVar1) = 0;
    iVar1 = iVar1 + 0x4c;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  DAT_00be0834 = 0;
  DAT_00be0838 = 0;
  DAT_00bde068 = 0;
  DAT_00bdf900 = 0;
  DAT_00bde288 = 0;
  DAT_00bdf500 = 0;
  DAT_00bdf0f8 = 0;
  DAT_00bdf958 = 0;
  puVar2 = &DAT_00bdf028;
  iVar1 = 6;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2 = puVar2 + 9;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

