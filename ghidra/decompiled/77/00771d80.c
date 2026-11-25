
void __thiscall CSimpleFontString_SetText(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (char *)0x0) {
LAB_00771dba:
    if (*(char **)(param_1 + 0xf0) == (char *)0x0) {
      return;
    }
    if (**(char **)(param_1 + 0xf0) == '\0') {
      return;
    }
  }
  else {
    if ((param_3 != 0) && (param_2 = (char *)CSimpleFontString_ExpandPipeCodes(), DAT_00cf4d24 != 0)) {
      param_2 = (char *)CSimpleRender_SwapDecimalComma();
    }
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) goto LAB_00771dba;
  }
  if (param_2 != (char *)0x0) {
    if ((*(int *)(param_1 + 0xf0) != 0) &&
       (iVar1 = SStr_CmpN(param_2,*(int *)(param_1 + 0xf0),0x7fffffff), iVar1 == 0)) {
      return;
    }
    if (*param_2 != '\0') {
      if (*(int *)(param_1 + 0xe8) == 0) {
        iVar1 = SStr_Len(param_2);
        if (*(int *)(param_1 + 0xec) < iVar1) {
          if (*(int *)(param_1 + 0xf0) != 0) {
            SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xf0),s_E__build_buildWoW_ENGINE_Source__00878d70,0x496,
                         0);
          }
          uVar2 = SStr_Dup(param_2,s_E__build_buildWoW_ENGINE_Source__00878d70,0x497);
          *(undefined4 *)(param_1 + 0xf0) = uVar2;
          *(int *)(param_1 + 0xec) = iVar1;
        }
        else {
          SStr_CopyCapped(*(undefined4 *)(param_1 + 0xf0),param_2,0x7fffffff);
        }
      }
      else {
        SStr_CopyCapped(*(undefined4 *)(param_1 + 0xf0),param_2,*(int *)(param_1 + 0xe8));
      }
      goto LAB_00771e81;
    }
  }
  if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0xf0) = 0;
  }
LAB_00771e81:
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(int *)(param_1 + 0xf8) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffffe;
  CLayoutFrame_RefreshOrDefer(0);
  return;
}

