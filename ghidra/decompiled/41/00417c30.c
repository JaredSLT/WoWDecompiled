
undefined4
CDataStore_Grow256(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,uint *param_5,
            char *param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 + 0xff + param_2 & 0xffffff00;
  *param_5 = uVar1;
  if (param_6 == (char *)0x0) {
    param_7 = 0x117;
    param_6 = s_E__build_buildWoW_engine_Source__00832900;
  }
  uVar2 = SMem3_ReallocCopyZeroTail(*param_3,uVar1,param_6,param_7,0);
  *param_3 = uVar2;
  return 1;
}

