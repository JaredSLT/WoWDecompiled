
void __thiscall CSimpleTexture_ExpandScriptQuad(int *param_1,undefined4 param_2)

{
  uint uVar1;
  float10 fVar2;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  FrameScript_CallField128FormattedFloat(param_2);
  uVar1 = param_1[0xc5];
  if (((((uVar1 & 1) != 0) && (param_1[0xc9] != 0)) && ((uVar1 & 2) != 0)) && ((uVar1 & 4) != 0)) {
    local_14 = DAT_007ffd74;
    local_c = (float)DAT_007ffd74;
    local_8 = (float)DAT_007ffd74;
    if (param_1[0xca] == 0) {
      local_10 = DAT_007ffd74;
      fVar2 = (float10)(**(code **)(*param_1 + 0x98))();
      local_8 = (float)fVar2;
      local_14 = 0;
      local_c = 1.0;
    }
    else {
      local_10 = DAT_007ffd74;
      local_8 = 1.0;
      fVar2 = (float10)(**(code **)(*param_1 + 0x98))();
      local_c = (float)fVar2;
    }
    CSimpleTexture_ExpandRectToQuad(&local_14);
    param_1[0xc5] = param_1[0xc5] & 0xfffffffe;
  }
  return;
}

