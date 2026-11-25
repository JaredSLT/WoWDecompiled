
void __fastcall HTEXTURE_PackAnisoFlagBits(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    param_3 = param_3 ^ (DAT_00835250 ^ param_3) & 7;
  }
  iVar1 = 1;
  if (((byte)param_3 & 7) == 5) {
    iVar1 = DAT_00835254;
  }
  *param_1 = (iVar1 << 9 ^ param_3) & 0x3e00 ^ param_3;
  return;
}

