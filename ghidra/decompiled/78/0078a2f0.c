
void __thiscall CSimpleHTML_OnUpdateIf370(int param_1,undefined4 param_2)

{
  FrameScript_CallField128FormattedFloat(param_2);
  if (*(int *)(param_1 + 0x370) != 0) {
    CSimpleHTML_PlaceContentHyperlinks();
    *(undefined4 *)(param_1 + 0x370) = 0;
  }
  return;
}

