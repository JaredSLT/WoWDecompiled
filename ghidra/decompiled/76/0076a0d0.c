
/* re-ui.md: introduced as the function */

int __thiscall CSimpleFrame_ScriptSlotForName(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FrameScript_OnEventSlot(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnLoad_008787ec,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x118;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnSizeChanged_008787dc,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x120;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnUpdate_008787d0,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x128;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnShow_008787c8,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x130;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnHide_008787c0,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x138;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnEnter_00878754,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x140;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnLeave_0087874c,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x148;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnMouseDown_00878740,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x150;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnMouseUp_00878734,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x158;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnMouseWheel_00878718,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x160;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnDragStart_00878728,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x168;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnDragStop_008787b4,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x170;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnReceiveDrag_008787a4,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x178;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnChar_00878770,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x180;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnKeyDown_00878764,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x188;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnKeyUp_0087875c,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 400;
    }
    iVar1 = 0;
  }
  return iVar1;
}

