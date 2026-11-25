
void __thiscall CSimpleEditBox_OnUpdateToggleCursorBlink(int param_1,float param_2)

{
  int iVar1;
  
  FrameScript_CallField128FormattedFloat(param_2);
  CSimpleEditBox_FlushLayoutDirty();
  if (*(float *)(param_1 + 0x370) != DAT_007ffd74) {
    if ((*(int *)(param_1 + 0x348) <= *(int *)(param_1 + 0x36c)) &&
       (*(int *)(param_1 + 0x36c) <= *(int *)(param_1 + 0x34c) + *(int *)(param_1 + 0x348))) {
      param_2 = param_2 + *(float *)(param_1 + 0x374);
      *(float *)(param_1 + 0x374) = param_2;
      if ((param_1 == DAT_00cf4dc8) && (*(float *)(param_1 + 0x370) < param_2)) {
        iVar1 = *(int *)(param_1 + 0x368);
        if (*(int *)(iVar1 + 0xc4) == 0) {
          *(undefined4 *)(iVar1 + 0xc4) = 1;
          CScriptRegion_LinkIfC4AndParentD4();
          *(undefined4 *)(param_1 + 0x374) = 0;
          return;
        }
        *(undefined4 *)(iVar1 + 0xc4) = 0;
        CScriptRegion_UnlinkIfFieldC8();
        *(undefined4 *)(param_1 + 0x374) = 0;
        return;
      }
    }
  }
  return;
}

