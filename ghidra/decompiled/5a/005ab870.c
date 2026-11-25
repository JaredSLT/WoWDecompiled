
int __fastcall ClientServices_ForEachRealm(code *param_1)

{
  int iVar1;
  int iVar2;
  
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
  iVar1 = DAT_00c28118[2];
  iVar2 = iVar1;
  if (iVar1 < 1) {
    return iVar1;
  }
  do {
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
    (*param_1)();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar1;
}

