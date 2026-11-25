
void __fastcall ChatBubbleFrame_BeginFadeIn(int *param_1)

{
  int iVar1;
  
  if ((param_1[200] & 5U) == 0) {
    param_1[200] = param_1[200] & 0xfffffffdU | 1;
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    param_1[0xcf] = iVar1;
    param_1[0x34] = 1;
                    /* WARNING: Could not recover jumptable at 0x004b0ed3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x88))();
    return;
  }
  return;
}

