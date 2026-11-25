
undefined4 __fastcall HCAMERA_CreateFromSource(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
  }
  else {
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x170,s_HCAMERA_0087d5d8,0xfffffffe,0);
    if (puVar1 != (undefined4 *)0x0) {
      CBaseManagedPtrVec_Construct(9);
      uVar2 = C3Vector_StoreXYZ(DAT_0081d7b0,0,0);
      HCAMERA_ConstructFromSourceVec(uVar2);
      uVar2 = C3Vector_StoreXYZ(0,0,0);
      HCAMERA_ConstructFromSourceVec(uVar2);
      HCAMERA_InitDerivedFields(&DAT_0081d7b0);
      HCAMERA_InitDerivedFields(&DAT_0081d7b4);
      HCAMERA_InitDerivedFields(&DAT_0081d7b8);
      CameraRoll_ConstructWithSinCos(0);
      CameraRoll_ConstructWithSinCos(DAT_00cf5738);
      CameraRoll_ConstructWithSinCos(0);
      CameraRoll_ConstructWithSinCos(0);
      *puVar1 = &PTR_FUN_0081d7c0;
      SoundFileRecord_StoreType3AndInsertBit1(puVar1 + 8,7,0);
      SoundFileRecord_StoreType3AndInsertBit1(puVar1 + 0x12,8,0);
      SoundFileRecord_StoreType6AndInsertBit1(puVar1 + 0x1c,1,0);
      SoundFileRecord_StoreType6AndInsertBit1(puVar1 + 0x24,2,0);
      SoundFileRecord_StoreType6AndInsertBit1(puVar1 + 0x2c,3,0);
      SoundFileRecord_StoreType6AndInsertBit1(puVar1 + 0x34,0,0);
      SoundFileRecord_StoreType6AndInsertBit1(puVar1 + 0x3e,4,0);
      SoundFileRecord_StoreType6AndInsertBit1(puVar1 + 0x48,5,0);
      SoundFileRecord_StoreType6AndInsertBit1(puVar1 + 0x52,6,0);
      HCAMERA_StoreSourceTriple(0,0,0);
      (**(code **)(puVar1[8] + 0xc))(param_1 + 0x3c);
      HCAMERA_StoreSourceTriple(0,0,0);
      (**(code **)(puVar1[0x12] + 0xc))(param_1 + 100);
      HCAMERA_StoreSourceTriple(0,0,0);
      (**(code **)(puVar1[0x1c] + 0xc))(param_1 + 0x8c);
      HCAMERA_StoreSourceTriple(0,0,0);
      (**(code **)(puVar1[0x2c] + 0xc))(param_1 + 0xcc);
      HCAMERA_StoreSourceTriple(0,0,0);
      (**(code **)(puVar1[0x24] + 0xc))(param_1 + 0xac);
      HCAMERA_StoreSourceTriple(0,0,0);
      (**(code **)(puVar1[0x34] + 0xc))(param_1 + 0xec);
      HCAMERA_StoreSourceTriple(0,0,0);
      (**(code **)(puVar1[0x3e] + 0xc))(param_1 + 0x114);
      HCAMERA_StoreSourceTriple(0,0,0);
      (**(code **)(puVar1[0x48] + 0xc))(param_1 + 0x13c);
      HCAMERA_StoreSourceTriple(0,0,0);
      (**(code **)(puVar1[0x52] + 0xc))(param_1 + 0x164);
      uVar2 = AddRefOrSetInvalidParam();
      return uVar2;
    }
  }
  return 0;
}

