
undefined4 __fastcall Languages_IdByLocaleName(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_00c0db44;
  iVar4 = 0;
  if (0 < DAT_00c0db44) {
    iVar5 = 0;
    do {
      if ((((-1 < iVar5) && (iVar4 < DAT_00c0db44)) &&
          (puVar1 = (undefined4 *)(iVar5 + DAT_00c0db40), puVar1 != (undefined4 *)0x0)) &&
         (iVar3 = SStr_CmpNI(param_1,puVar1[DAT_00c0e080 + 1],0x7fffffff), iVar3 == 0)) {
        *param_2 = *puVar1;
        return 1;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x28;
    } while (iVar4 < iVar2);
  }
  return 0;
}

