
undefined4 __fastcall
ThePump_PopInputRecord(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  
  if (DAT_00884e34 == DAT_00884e50) {
    return 0;
  }
  iVar1 = DAT_00884e34 * 0x14;
  *param_1 = *(undefined4 *)(&DAT_00884cc0 + DAT_00884e34 * 0x14);
  *param_2 = *(undefined4 *)(&DAT_00884cc4 + iVar1);
  *param_3 = *(undefined4 *)(&DAT_00884cc8 + iVar1);
  *param_4 = *(undefined4 *)(&DAT_00884ccc + iVar1);
  *param_5 = *(undefined4 *)(&DAT_00884cd0 + iVar1);
  if (DAT_00884e34 == 0xf) {
    DAT_00884e34 = 0;
    return 1;
  }
  DAT_00884e34 = DAT_00884e34 + 1;
  return 1;
}

