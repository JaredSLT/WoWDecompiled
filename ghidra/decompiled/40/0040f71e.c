
undefined4 Show_user32_MessageBoxA(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  HMODULE pHVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_00883aec == (code *)0x0) {
    pHVar2 = LoadLibraryA("user32.dll");
    puVar1 = PTR_FUN_0088249c;
    if (pHVar2 != (HMODULE)0x0) {
      DAT_00883aec = (code *)(*(code *)PTR_FUN_0088249c)(pHVar2,"MessageBoxA");
      if (DAT_00883aec != (code *)0x0) {
        DAT_00883af0 = (code *)(*(code *)puVar1)(pHVar2,"GetActiveWindow");
        DAT_00883af4 = (code *)(*(code *)puVar1)(pHVar2,"GetLastActivePopup");
        goto LAB_0040f76d;
      }
    }
    uVar3 = 0;
  }
  else {
LAB_0040f76d:
    if (DAT_00883af0 != (code *)0x0) {
      iVar4 = (*DAT_00883af0)();
      if ((iVar4 != 0) && (DAT_00883af4 != (code *)0x0)) {
        iVar4 = (*DAT_00883af4)(iVar4);
      }
    }
    uVar3 = (*DAT_00883aec)(iVar4,param_1,param_2,param_3);
  }
  return uVar3;
}

