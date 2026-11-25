
void EGxRenderState_RecordDefaultSlots(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  EGxRenderState_RecordFloatIfNew(0,0);
  EGxRenderState_RecordIntIfNew(1,0xffffffff);
  EGxRenderState_RecordFloatIfNew(2,0);
  EGxRenderState_RecordFloatIfNew(3,0);
  EGxRenderState_RecordDwordAndSlot8(5,0);
  EGxRenderState_RecordIntIfNew(6,0);
  EGxRenderState_RecordDwordAndSlot8(7,0);
  EGxRenderState_RecordDwordAndSlot8(9,0);
  EGxRenderState_RecordFloatIfNew(10,0);
  EGxRenderState_RecordFloatIfNew(0xb,0x3f800000);
  EGxRenderState_RecordFloatIfNew(0xc,0);
  EGxRenderState_RecordIntIfNew(0xd,0xffff0000);
  EGxRenderState_RecordDwordAndSlot8(0xe,1);
  EGxRenderState_RecordDwordAndSlot8(0xf,1);
  EGxRenderState_RecordDwordAndSlot8(0x10,1);
  EGxRenderState_RecordDwordAndSlot8(0x11,0);
  EGxRenderState_RecordDwordAndSlot8(0x14,1);
  EGxRenderState_RecordDwordAndSlot8(0x15,0);
  iVar2 = 0x1f;
  do {
    EGxRenderState_RecordPtrCallIfNeg(iVar2 + -8,0);
    EGxRenderState_RecordDwordAndSlot8(iVar2,1);
    EGxRenderState_RecordFloatIfNew(iVar2 + 8,0);
    EGxRenderState_RecordDwordAndSlot8(iVar2 + 0x10,0);
    EGxRenderState_RecordDwordAndSlot8(iVar2 + 0x18,0);
    uVar1 = iVar2 - 0x1e;
    iVar2 = iVar2 + 1;
  } while (uVar1 < 8);
  EGxRenderState_RecordPtrCallIfNeg(0x3f,0);
  EGxRenderState_RecordPtrCallIfNeg(0x40,0);
  EGxRenderState_RecordFloatIfNew(0x41,0x3f800000);
  local_10 = 0x3f800000;
  local_c = 0;
  local_8 = 0;
  EGxRenderState_StoreVec3IfChanged(0x42,&local_10);
  EGxRenderState_RecordFloatIfNew(0x43,0);
  EGxRenderState_RecordFloatIfNew(0x44,0x3f800000);
  EGxRenderState_RecordDwordAndSlot8(0x45,0);
  return;
}

