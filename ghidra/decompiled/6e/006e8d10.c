
void __fastcall Spell_C_LookupSpellGoMisses(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (*param_3 != 0)) && (iVar3 = 0, 0 < *param_3)) {
    do {
      iVar1 = TheTypedLookup(*(undefined4 *)(param_3[1] + iVar3 * 8),
                             *(undefined4 *)(param_3[1] + 4 + iVar3 * 8),0xce4);
      if (iVar1 != 0) {
        iVar1 = *(int *)(param_4 + 4);
        uVar2 = Spell_GoMissReturnArg(*(undefined4 *)(iVar1 + iVar3 * 4));
        *(undefined4 *)(iVar1 + iVar3 * 4) = uVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_3);
  }
  return;
}

