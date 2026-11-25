
undefined4 HCAMERA_Create(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x170,s_HCAMERA_0087d5d8,0xfffffffe,0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_0080257c;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    HCAMERA_InitSelfLinkCount4();
    *puVar1 = &PTR_FUN_0081d7e8;
    CBaseManagedPtrVec_SetCount(9);
    uVar2 = DAT_0081d7b0;
    HCAMERA_InitBaseVtable();
    puVar1[0xf] = uVar2;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[8] = &PTR_FUN_0081d7d8;
    HCAMERA_InitBaseVtable();
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x12] = &PTR_FUN_0081d7d8;
    HCAMERA_InitBaseVtable();
    puVar1[0x23] = DAT_0081d7b0;
    puVar1[0x1c] = &PTR_FUN_0081d7c8;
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
    uVar2 = AddRefOrSetInvalidParam();
    return uVar2;
  }
  return 0;
}

