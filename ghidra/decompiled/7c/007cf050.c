
void __fastcall FT_List_FinalizeUnlessBit200(undefined4 *param_1)

{
  FT_List_Finalize(param_1[2],param_1);
  if ((*(uint *)*param_1 & 0x200) == 0) {
    Outline_ReleaseBuffersThenFree();
    return;
  }
  return;
}

