
/* WARNING: Removing unreachable block (ram,0x00461fdc) */

undefined4 __fastcall UnpackHighIndexAndLow16(uint param_1,int *param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = ((int)param_1 >> 0x10) + -1;
  if ((-1 < iVar1) && (iVar1 < 0x20)) {
    *param_2 = iVar1;
    *param_3 = param_1 & 0xffff;
    return 1;
  }
  return 0;
}

