
int __fastcall
CGxString_AllocSetupOrError57(int param_1,int param_2,float param_3,undefined4 param_4,float param_5,float param_6,
            undefined4 param_7,undefined4 *param_8,int param_9,int param_10,uint param_11,
            undefined4 param_12)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((((param_1 != 0) && (param_2 != 0)) && ((param_3 != DAT_007ffd74 || ((param_11 & 4) != 0))))
      && (((param_5 != DAT_007ffd74 && (param_6 != DAT_007ffd74)) && (param_9 < 3)))) &&
     (param_10 < 3)) {
    uVar1 = CGxString_AllocFromPool();
    iVar2 = CGxString_Setup(param_3,param_4,param_5,param_6,param_1,param_2,param_9,param_10,param_7,
                         param_11 & 0xfffffffe,param_12);
    if (iVar2 == 0) {
      FontGlyph_UnlinkNodeThenRelinkClear();
    }
    *param_8 = uVar1;
    return iVar2;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

