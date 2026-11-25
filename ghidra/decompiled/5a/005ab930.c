
int __fastcall ClientServices_RealmAt(uint param_1)

{
  if (DAT_00c28118 == (undefined4 *)0x0) {
    DAT_00c28118 = (undefined4 *)
                   SMem3_AllocThenZeroIfFlag8(0x14,s_______WowSvcs_WowSvcsClientServi_0085d608,0xd2,0);
    if (DAT_00c28118 == (undefined4 *)0x0) {
      DAT_00c28118 = (undefined4 *)0x0;
    }
    else {
      DAT_00c28118[1] = 0;
      DAT_00c28118[2] = 0;
      DAT_00c28118[3] = 0;
      *DAT_00c28118 = &PTR_FUN_00803808;
    }
  }
  if (param_1 < (uint)DAT_00c28118[2]) {
    return param_1 * 0x134 + DAT_00c28118[3];
  }
  return 0;
}

