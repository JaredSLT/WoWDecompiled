
undefined4 OsGui_LButtonOrClassWndProc(HWND param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)OsGuiPointer_Lookup();
  if (piVar1 != (int *)0x0) {
    if (param_2 == 0x201) {
      iVar2 = (**(code **)(*piVar1 + 0x1c))();
    }
    else {
      if (param_2 != 0x202) goto LAB_0043287c;
      iVar2 = (**(code **)(*piVar1 + 0x20))();
    }
    if (iVar2 != 0) {
      return 0;
    }
  }
LAB_0043287c:
  DVar3 = GetClassLongA(param_1,-0x18);
  uVar4 = (*(code *)PTR_FUN_008824c4)(DVar3,param_1,param_2,param_3,param_4);
  return uVar4;
}

