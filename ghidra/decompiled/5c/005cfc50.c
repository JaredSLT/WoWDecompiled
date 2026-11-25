
void __fastcall GxObj_ExpandRect256IfFlag8(int *param_1)

{
  if (((char)param_1[2] != '\0') && (*param_1 != 0)) {
    CGxDevice_ExpandRectIfDevOrErr57(0,0x100,0x100,1);
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}

