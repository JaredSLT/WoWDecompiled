
/* re-view.md: introduced as the function */

void __fastcall CGxDevice_PerspLookAtOrErr57(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  CGxDevice_StorePerspThenLookAt(param_2,param_3);
  return;
}

