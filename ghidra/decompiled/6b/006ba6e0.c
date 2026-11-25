
void __fastcall VBBList_ReportBaseAndSize(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
    puVar1 = &DAT_0084a870;
    if (*(int *)(uVar2 + 0x18) == 0) {
      puVar1 = (undefined *)0x86b778;
    }
    RetOnly_37(s_base___7d__size___7d___s_0086b75c,*(undefined4 *)(uVar2 + 0xc),
                 *(undefined4 *)(uVar2 + 0x10),puVar1);
  }
  RetOnly_37(&DAT_00835144);
  return;
}

