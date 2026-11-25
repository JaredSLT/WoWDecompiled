
undefined4 __fastcall Item_C_HasSpellEffect5e(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),&uStack_18,0,0,0);
  if (iVar1 != 0) {
    uVar5 = 0;
    piVar4 = (int *)(iVar1 + 0x130);
    do {
      iVar1 = piVar4[-5];
      if ((((-1 < iVar1) && (iVar1 <= DAT_00c0d78c)) &&
          (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) && (*piVar4 == 0)) {
        uVar2 = 0;
        piVar3 = (int *)(iVar1 + 0xf4);
        do {
          if (*piVar3 == 0x5e) {
            return 1;
          }
          uVar2 = uVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar2 < 3);
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < 5);
  }
  return 0;
}

