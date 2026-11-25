
void __thiscall CSimpleFrame_LoadScripts(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  
  for (iVar1 = *(int *)(param_2 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    cVar3 = CSimpleFrame_CompileScript(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    if (cVar3 == '\0') {
      uVar2 = *(undefined4 *)(iVar1 + 8);
      iVar4 = (**(code **)(*param_1 + 4))();
      if (iVar4 == 0) {
        pcVar5 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar5 = (char *)(**(code **)(*param_1 + 4))();
      }
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_Frame__s__Unknown_script_element_00878778,pcVar5,uVar2);
    }
    else {
      iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_OnChar_00878770,0x7fffffff);
      if (iVar4 == 0) {
        CSimpleFrame_EnableInputBit(0,0xffffffff);
      }
      iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_OnKeyDown_00878764,0x7fffffff);
      if ((iVar4 == 0) ||
         (iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_OnKeyUp_0087875c,0x7fffffff), iVar4 == 0
         )) {
        CSimpleFrame_EnableInputBit(1,0xffffffff);
      }
      iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_OnEnter_00878754,0x7fffffff);
      if ((((iVar4 == 0) ||
           (iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_OnLeave_0087874c,0x7fffffff),
           iVar4 == 0)) ||
          (iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_OnMouseDown_00878740,0x7fffffff),
          iVar4 == 0)) ||
         ((iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_OnMouseUp_00878734,0x7fffffff),
          iVar4 == 0 ||
          (iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_OnDragStart_00878728,0x7fffffff),
          iVar4 == 0)))) {
        CSimpleFrame_EnableInputBit(2,0xffffffff);
      }
      iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_OnMouseWheel_00878718,0x7fffffff);
      if (iVar4 == 0) {
        CSimpleFrame_EnableInputBit(3,0xffffffff);
      }
    }
  }
  return;
}

