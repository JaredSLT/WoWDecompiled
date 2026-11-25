
void __fastcall
CrashReport_ManualStackTrace(undefined4 param_1,code *param_2,undefined4 param_3,uint param_4,undefined4 *param_5,
            uint param_6)

{
  undefined4 *lp;
  BOOL BVar1;
  undefined4 *lp_00;
  undefined4 uVar2;
  undefined1 local_10c [260];
  undefined4 local_8;
  
  uVar2 = param_4;
  CrashReport_WriteTitledSection(s_Stack_Trace__Manual__00867714);
  (*param_2)(param_3,&DAT_0082e280,s_Address_Frame_Logical_addr_Modul_008676ec);
  (*param_2)(param_3,&DAT_00882748);
  param_4 = 0;
  lp_00 = param_5;
  while( true ) {
    if (param_6 <= param_4) {
      CrashReport_ModuleForAddress(0x104,&local_8,&param_5);
      (*param_2)(param_3,s__08X__08X__04X__08X__s_008676d4,uVar2,lp_00,local_8,param_5,local_10c);
    }
    BVar1 = IsBadWritePtr(lp_00,8);
    if (BVar1 != 0) {
      return;
    }
    uVar2 = lp_00[1];
    lp = (undefined4 *)*lp_00;
    if (((uint)lp & 3) != 0) {
      return;
    }
    if (lp <= lp_00) break;
    BVar1 = IsBadWritePtr(lp,8);
    if (BVar1 != 0) {
      return;
    }
    param_4 = param_4 + 1;
    lp_00 = lp;
    if (99 < param_4) {
      return;
    }
  }
  return;
}

