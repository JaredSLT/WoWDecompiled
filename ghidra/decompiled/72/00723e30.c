
void __fastcall PatchByte3fHits_AddParam2_ToWord(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FindByte3f_via_DAT_008122c8();
  while (iVar1 != 0) {
    uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar1 + 1),*(char *)(iVar1 + 2));
    if (param_1 <= *(int *)(param_4 + 0x10) + uVar2) {
      *(char *)(iVar1 + 1) = (char)(uVar2 + param_2 >> 8);
      *(char *)(iVar1 + 2) = (char)param_2 + *(char *)(iVar1 + 2);
    }
    iVar1 = FindByte3f_via_DAT_008122c8();
  }
  return;
}

