
undefined4
Grunt_Sha1ExportFourSpansOrMinus1(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,int param_7,
            uint param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (((((param_1 != 0) && (param_2 != 0)) && (param_2 < 0x21)) &&
      ((((param_3 != 0 && (param_4 != 0)) &&
        ((param_4 < 0x21 && ((param_5 != 0 && (param_6 != 0)))))) && (param_6 < 0x21)))) &&
     (((param_7 != 0 && (param_8 != 0)) && (param_8 < 0x21)))) {
    Grunt_Sha1CopyWindowRefill20(param_5,param_6);
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(param_6);
    Sha1_UpdateBytes(0x14);
    Sha1_WriteDigest20();
    SBig_CreateStoreOneLimb();
    SBig_CreateLoadByteSpan();
    uVar1 = SBig_CreateLoadByteSpan();
    uVar2 = SBig_CreateLoadByteSpan();
    thunk_LimbVec_PowAtField14(uVar1,uVar2);
    SBig_ExportBytesZeroTail(param_8);
    thunk_SBig_Free();
    thunk_SBig_Free();
    thunk_SBig_Free();
    thunk_SBig_Free();
    return 0;
  }
  return 0xffffffff;
}

