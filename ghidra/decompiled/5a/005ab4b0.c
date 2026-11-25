
void __fastcall ClientServices_BeginLogon(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_00c28120;
  if (DAT_00c2811c != '\0') {
    if (DAT_00c28120 != 0) {
      if (DAT_00c28120 != 0) {
        Login_Destroy();
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      DAT_00c28120 = 0;
    }
    DAT_00c2811c = '\0';
  }
  if (DAT_00c28120 == 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1f8,s_E__build_buildWoW_WoW_Source_Wow_0085d5c0,0x338,0);
    if (iVar1 == 0) {
      DAT_00c28120 = 0;
    }
    else {
      if (DAT_00c28118 == (undefined4 *)0x0) {
        DAT_00c28118 = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(0x14,s_______WowSvcs_WowSvcsClientServi_0085d608,0xd2,0);
        if (DAT_00c28118 != (undefined4 *)0x0) {
          DAT_00c28118[1] = 0;
          DAT_00c28118[2] = 0;
          DAT_00c28118[3] = 0;
          *DAT_00c28118 = &PTR_FUN_00803808;
          DAT_00c28120 = Login_Construct(DAT_00c28118);
          goto LAB_005ab56c;
        }
        DAT_00c28118 = (undefined4 *)0x0;
      }
      DAT_00c28120 = Login_Construct(DAT_00c28118);
    }
  }
LAB_005ab56c:
  Login_SetAccountPassword(param_1,param_2);
  uVar2 = realmList();
  Login_BeginConnect(uVar2);
  return;
}

