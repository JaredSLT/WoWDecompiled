
undefined4 __fastcall Spell_FindIdByName(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = DAT_00c0d784;
  iVar5 = 0;
  if (0 < DAT_00c0d784) {
    iVar3 = 0;
    do {
      if ((iVar3 < 0) || (DAT_00c0d784 <= iVar5)) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)(iVar3 + DAT_00c0d780);
      }
      iVar2 = SStr_CmpNI(puVar4[DAT_00c0e080 + 0x78],param_1,0x7fffffff);
      if (iVar2 == 0) {
        return *puVar4;
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x2b4;
    } while (iVar5 < iVar1);
  }
  ConsoleClient_VWriteLineStack0c(s_Unknown_Spell___s__00870b84,0,param_1);
  return 0xffffffff;
}

