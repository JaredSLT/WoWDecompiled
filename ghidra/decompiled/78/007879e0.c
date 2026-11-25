
void __fastcall CSimpleMessageScrollFrame_Destroy(undefined4 *param_1)

{
  uint uVar1;
  int local_8;
  
  *param_1 = &PTR_FUN_0081ce18;
  param_1[9] = &PTR_FUN_0081cde8;
  param_1[0xce] = &PTR_FUN_0081cde4;
  CSimpleMessageScrollFrame_FreeLineArray();
  uVar1 = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  CSimpleMessageScrollFrame_FreeDisplayNodeArray();
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xd3] = 0;
  if ((undefined4 *)param_1[0xd7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xd7])(1);
  }
  CSimpleHyperlinkedFrame_Acquire_2();
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xef);
  while (((param_1[0xed] & 1) == 0 && (param_1[0xed] != 0))) {
    CSimpleMessageScrollFrame_UnlinkNode();
  }
  CSimpleMessageScrollFrame_UnlinkNode();
  if (param_1[0xe8] != 0) {
    local_8 = 0;
    do {
      (**(code **)(*(int *)(param_1[0xe9] + local_8) + 4))(0);
      uVar1 = uVar1 + 1;
      local_8 = local_8 + 0x10;
    } while (uVar1 < (uint)param_1[0xe8]);
  }
  if (param_1[0xe9] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe9],s___AVCSimpleMessageScrollFrameDis_0087a7d0,0xfffffffe,0);
  }
  uVar1 = 0;
  if (param_1[0xe4] != 0) {
    do {
      CSimpleMessageScrollFrameLine_FreeText();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[0xe4]);
  }
  if (param_1[0xe5] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe5],s___AVCSimpleMessageScrollFrameLin_0087a7a4,0xfffffffe,0);
  }
  CSimpleHyperlinkButtonOwner_Destroy();
  return;
}

