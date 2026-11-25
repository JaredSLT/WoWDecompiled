
void __thiscall GameTooltip_BindTextAndStatusChildren(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 local_304 [256];
  undefined1 local_204 [256];
  undefined1 local_104 [256];
  
  CSimpleFrame_LoadInheritedAndScripts(param_2,param_3);
  param_3 = 0;
  do {
    if (param_3 == 1) {
      iVar1 = param_1[200];
      if (iVar1 != param_1[0xca]) {
        if (iVar1 == 0) {
          CSimpleFontString_PtrArray_ScalarDeletingDestructor(0);
          param_1[0xc9] = 0;
          param_1[0xca] = 0;
          param_1[0xcb] = 0;
        }
        else {
          CSimpleFontString_PtrArray_Resize(iVar1);
          param_1[0xca] = iVar1;
        }
      }
      iVar1 = param_1[200];
      if (iVar1 != param_1[0xcd]) {
        if (iVar1 == 0) {
          CSimpleFontString_PtrArray_ScalarDeletingDestructor(0);
          param_1[0xcc] = 0;
          param_1[0xcd] = 0;
          param_1[0xce] = 0;
        }
        else {
          CSimpleFontString_PtrArray_Resize(iVar1);
          param_1[0xcd] = iVar1;
        }
      }
      iVar1 = param_1[200];
      if (iVar1 != param_1[0xd0]) {
        if (iVar1 == 0) {
          ScalarDtor_FreePlus8_delete(0);
          param_1[0xcf] = 0;
          param_1[0xd0] = 0;
          param_1[0xd1] = 0;
        }
        else {
          PtrVec_H_SetCapExact(iVar1);
          param_1[0xd0] = iVar1;
        }
      }
    }
    param_1[200] = 0;
    while( true ) {
      iVar1 = (**(code **)(*param_1 + 4))();
      if (iVar1 == 0) {
        pcVar2 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar2 = (char *)(**(code **)(*param_1 + 4))();
      }
      SStr_PrintfVaStack(local_204,0x100,s__sTextLeft_d_008547ec,pcVar2,param_1[200] + 1);
      iVar1 = (**(code **)(*param_1 + 4))();
      if (iVar1 == 0) {
        pcVar2 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar2 = (char *)(**(code **)(*param_1 + 4))();
      }
      SStr_PrintfVaStack(local_304,0x100,s__sTextRight_d_008547dc,pcVar2,param_1[200] + 1);
      if (DAT_00cf2ccc == 0) {
        DAT_00ceef6c = DAT_00ceef6c + 1;
        DAT_00cf2ccc = DAT_00ceef6c;
      }
      iVar1 = FrameScript_UserdataFromTableIfV10();
      if (DAT_00cf2ccc == 0) {
        DAT_00ceef6c = DAT_00ceef6c + 1;
        DAT_00cf2ccc = DAT_00ceef6c;
      }
      iVar3 = FrameScript_UserdataFromTableIfV10();
      if ((iVar1 == 0) || (iVar3 == 0)) break;
      if (param_3 == 1) {
        *(int *)(param_1[0xcb] + param_1[200] * 4) = iVar1;
        *(int *)(param_1[0xce] + param_1[200] * 4) = iVar3;
        *(undefined4 *)(param_1[0xd1] + param_1[200] * 4) = 0;
      }
      param_1[200] = param_1[200] + 1;
    }
    param_3 = param_3 + 1;
  } while (param_3 < 2);
  uVar5 = 0;
  piVar4 = param_1 + 0xd3;
  do {
    iVar1 = (**(code **)(*param_1 + 4))();
    if (iVar1 == 0) {
      pcVar2 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar2 = (char *)(**(code **)(*param_1 + 4))();
    }
    uVar5 = uVar5 + 1;
    SStr_PrintfVaStack(local_104,0x100,s__sTexture_d_008547d0,pcVar2,uVar5);
    if (DAT_00cf4cdc == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf4cdc = DAT_00ceef6c;
    }
    iVar1 = FrameScript_UserdataFromTableIfV10();
    *piVar4 = iVar1;
    piVar4 = piVar4 + 1;
  } while (uVar5 < 3);
  iVar1 = (**(code **)(*param_1 + 4))();
  if (iVar1 == 0) {
    pcVar2 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  }
  SStr_PrintfVaStack(local_104,0x100,s__sStatusBar_008547c4,pcVar2);
  if (DAT_00cf4e5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4e5c = DAT_00ceef6c;
  }
  iVar1 = FrameScript_UserdataFromTableIfV10();
  param_1[0xd2] = iVar1;
  return;
}

