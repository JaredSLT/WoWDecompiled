
void __thiscall CScriptRegion_SetName(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 local_404 [1024];
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    if (*(int *)(param_1 + 0x98) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x98),s_E__build_buildWoW_ENGINE_Source__00878874,0x2f,0);
    }
    CScriptRegion_ExpandDollarParent(param_2,local_404,0x400);
    uVar1 = SStr_Dup(local_404,s_E__build_buildWoW_ENGINE_Source__00878874,0x33);
    *(undefined4 *)(param_1 + 0x98) = uVar1;
    FrameScript_CreateFramescriptMeta(local_404);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

