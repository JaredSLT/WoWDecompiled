
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleFrame_PushScriptBuildXform(int param_1)

{
  float10 fVar1;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x3cc) != 0) {
    FrameScript_PushObjectCallHandler(param_1 + 0x3cc);
  }
  fVar1 = (float10)scaleY(0x3f800000);
  fVar1 = (float10)*(float *)(param_1 + 0x3a0) * (float10)*(float *)(param_1 + 0x7c) *
          fVar1 * (float10)_DAT_0080655c;
  local_10 = (float)fVar1;
  local_c = (float)fVar1;
  local_8 = (float)fVar1;
  local_1c = 0;
  local_20 = *(float *)(param_1 + 0x7c);
  local_18 = 0;
  local_14 = 0x3f800000;
  local_28 = local_20 * *(float *)(param_1 + 0x390);
  local_24 = local_20 * *(float *)(param_1 + 0x394);
  local_20 = local_20 * *(float *)(param_1 + 0x398);
  M2Model_BuildXformAtBc(&local_28,*(undefined4 *)(param_1 + 0x39c),&local_1c,&local_10);
  return;
}

