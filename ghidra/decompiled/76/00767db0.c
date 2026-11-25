
/* re-ui.md: named SetAllPoints */

void __thiscall SetAllPoints(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if ((param_2 != 0) && (param_2 != param_1)) {
    CLayoutFrame_ReleaseAnchors();
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_ENGINE_Source__00878500,0x1df,0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = param_2;
      puVar1[4] = 0;
      *puVar1 = &PTR_FUN_0081c44c;
    }
    *(undefined4 **)(param_1 + 4) = puVar1;
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_ENGINE_Source__00878500,0x1e0,0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = param_2;
      puVar1[4] = 8;
      *puVar1 = &PTR_FUN_0081c44c;
    }
    *(undefined4 **)(param_1 + 0x24) = puVar1;
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
    CLayoutFrame_OrFrameNodeFlags(param_1,0x101);
    if (param_3 != 0) {
      CLayoutFrame_RefreshOrDefer(0);
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

