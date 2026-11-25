
void __fastcall ObjectMgr_PrepassUnitMovement(undefined4 param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_e8 [216];
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 != '\0') {
    ObjectMgr_SkipMovementBlock();
    return;
  }
  GuardNonNullIndexLt4(0xa0);
  TheByteReader_OrShiftedBytes();
  Movement_C_ZeroExcept4();
  Movement_C_InitInfoVtable();
  ObjectMgr_ReadLivingMove();
  if ((local_10 != DAT_00c4da98) || (local_c != DAT_00c4da9c)) {
    piVar1 = (int *)ObjectMgr_IdleOrPromoteGuidField34(local_10,local_c);
    if (piVar1 != (int *)0x0) {
      if ((*(int *)piVar1[2] == DAT_00c4da98) && (((int *)piVar1[2])[1] == DAT_00c4da9c)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      Unit_C_PassTickTo19320_If9e8Bit4000(local_e8,uVar2);
      if (local_8 != 0) {
        (**(code **)(*piVar1 + 8))();
      }
      ObjectMgr_UnlinkLinkPair();
      SMem3_FreeField8TagM();
      NTempest_C3Vector_FreeStorage();
      return;
    }
  }
  ObjectMgr_UnlinkLinkPair();
  C3Vector_FreeOwnedBuffers();
  return;
}

