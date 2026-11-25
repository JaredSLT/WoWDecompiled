
void __thiscall Gdi_SetPixel_HdcField14(int param_1,int param_2,int param_3,char param_4)

{
  SetPixel(*(HDC *)(param_1 + 0x14),param_2,param_3,-(uint)(param_4 != '\0') & 0xffffff);
  return;
}

