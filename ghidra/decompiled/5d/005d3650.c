
undefined4
Grunt_Sha1InterleaveCheckResult(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,int param_7,
            uint param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_160 [176];
  byte local_b0 [112];
  byte local_40 [20];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar1 = SBig_CreateLoadByteSpan();
  local_24 = SBig_CreateLoadByteSpan();
  local_10 = SBig_CreateStoreOneLimb();
  local_1c = SBig_CreateStoreOneLimb();
  local_2c = SBig_CreateStoreOneLimb();
  local_28 = SBig_CreateStoreOneLimb();
  local_c = SBig_CreateStoreOneLimb();
  local_18 = SBig_CreateStoreOneLimb();
  local_14 = SBig_CreateStoreOneLimb();
  SBig_CreateLoadByteSpan();
  uVar2 = SBig_CreateStoreOneLimb();
  local_20 = SBig_CreateStoreOneLimb();
  if ((((((param_1 != 0) && (param_2 != 0)) && (param_2 < 0x21)) &&
       ((param_3 != 0 && (param_4 != 0)))) &&
      ((param_4 < 0x21 && ((param_5 != 0 && (param_6 != 0)))))) &&
     ((param_6 < 0x21 && ((param_7 != 0 && (0x1e < param_8)))))) {
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(param_6);
    Sha1_UpdateBytes(0x14);
    Sha1_WriteDigest20();
    thunk_SBig_Free();
    local_10 = SBig_CreateLoadByteSpan();
    thunk_LimbVec_PowAtField14(local_10,uVar1);
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(param_2);
    Sha1_WriteDigest20();
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(param_4);
    Sha1_WriteDigest20();
    uVar3 = 0;
    do {
      local_40[uVar3] = local_40[uVar3] ^ local_b0[uVar3];
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x14);
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(0x14);
    Sha1_UpdateBytes(0x14);
    Sha1_UpdateBytes(param_6);
    uVar3 = SBig_ReturnBitLength();
    if (0xff < uVar3) {
      Grunt_Sha1CopyWindowRefill20(local_160,0x20);
      thunk_SBig_Free();
      local_c = SBig_CreateLoadByteSpan();
      uVar4 = SBig_ReturnBitLength();
      SBig_AddWordThenFree(uVar4);
      thunk_LimbVec_PowAtField14(local_c,uVar1);
      SBig_ExportBytesZeroTail(0x20);
      Sha1_UpdateBytes(0x20);
      Sha1_UpdateBytes(param_8);
      Sha1_UpdateBytes(0x20);
      Grunt_Sha1StoreInitWords();
      Sha1_UpdateBytes(0x20);
      Sha1_UpdateBytes(param_8);
      Sha1_WriteDigest20();
      thunk_SBig_Free();
      local_14 = SBig_CreateLoadByteSpan();
      iVar5 = thunk_thunk_LimbVec_CompareFromIndex();
      if (iVar5 < 0) {
        iVar5 = SBig_CompareToOneLimb();
        if (iVar5 != 0) {
          SBig_Sub(local_1c);
          SBig_Add(uVar2);
          SBig_Add(uVar2);
          SBig_Add(uVar2);
          thunk_LimbVec_DivideUnderField154(uVar1);
          SBig_MulInto(local_14);
          SBig_Add(local_c);
          thunk_LimbVec_PowAtField14(uVar2,uVar1);
          SBig_ExportBytesZeroTail(0x20);
          Sha1_InterleaveEvenOddDigests(0x20);
          Sha1_UpdateBytes(0x28);
          Sha1_WriteDigest20();
          Sha1_UpdateBytes(0x14);
          Sha1_UpdateBytes(0x28);
          param_8 = 0;
          goto LAB_005d3a67;
        }
      }
      param_8 = 0xfffffffe;
      goto LAB_005d3a67;
    }
  }
  param_8 = 0xffffffff;
LAB_005d3a67:
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  thunk_SBig_Free();
  return param_8;
}

