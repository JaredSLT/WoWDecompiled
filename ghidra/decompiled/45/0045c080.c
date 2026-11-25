
void SOUNDDEFINITION_BuildFromEntries(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined **local_44 [3];
  uint local_38;
  undefined4 *local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 local_c;
  int local_8;
  
  uVar4 = DAT_00c0d8e0 + 1;
  puVar5 = DAT_00b0621c;
  uVar1 = uVar4;
  if (DAT_00b06218 < uVar4) {
    SoundDef_GrowPtrArray(uVar4 - DAT_00b06218,1);
    puVar5 = DAT_00b0621c;
  }
  for (; DAT_00b06218 = uVar1, uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
    uVar1 = DAT_00b06218;
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  ByteSpan_GrowToSum_TagD_Step100(DAT_00c0d8d8 * 0x280,0);
  SoundDef_ConstructFileHash();
  local_1c = &local_18;
  uVar4 = 0;
  if (DAT_00c0d8d8 != 0) {
    local_8 = 0;
    do {
      if ((local_8 < 0) || ((int)DAT_00c0d8d8 <= (int)uVar4)) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(local_8 + DAT_00c0d8d4);
      }
      iVar2 = CDataAllocator_Alloc(0,s___AUSOUNDDEFINITION___00836328,0xfffffffe);
      if (iVar2 != 0) {
        SoundDef_InitDefaults();
      }
      *(int *)(iVar2 + 0x7c) = piVar6[0x19];
      *(int *)(iVar2 + 0x78) = piVar6[0x18];
      *(int *)(iVar2 + 0x80) = piVar6[0x1a];
      *(int *)(iVar2 + 0x84) = piVar6[0x1b];
      *(int *)(iVar2 + 0x8c) = piVar6[0x1c];
      TripleString_find_or_insert(local_44,piVar6);
      if (*(int *)(iVar2 + 0x94) == 0) {
        thunk_Code_c7819400();
        Freelist_PushNodeDecLive(iVar2,0,0);
      }
      else {
        DAT_00b0621c[*piVar6] = iVar2;
      }
      uVar4 = uVar4 + 1;
      local_8 = local_8 + 0x74;
    } while (uVar4 < DAT_00c0d8d8);
  }
  if (DAT_00b061d4 != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(DAT_00b061d4,s_E__build_buildWoW_WoW_Source_Sou_008362e0,0xe0,0);
  }
  DAT_00b061d4 = (undefined4 *)
                 SMem3_AllocThenZeroIfFlag8(local_14,s_E__build_buildWoW_WoW_Source_Sou_008362e0,0xe1,0);
  puVar5 = local_10;
  puVar7 = DAT_00b061d4;
  for (uVar4 = local_14 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar4 = local_14 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  uVar4 = 0;
  if (DAT_00b06218 != 0) {
    do {
      piVar6 = (int *)DAT_00b0621c[uVar4];
      if ((piVar6 != (int *)0x0) && (iVar2 = 0, piVar3 = piVar6, 0 < piVar6[0x25])) {
        do {
          *piVar3 = (int)(*piVar3 + (int)DAT_00b061d4);
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 3;
        } while (iVar2 < piVar6[0x25]);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00b06218);
  }
  SoundDef_ClearFileHash(0);
  local_44[0] = &PTR_FUN_008032e4;
  SoundDef_ClearFileHash(1);
  TSExplicitList_STRINGENTRY_FreeBuckets();
  while (((local_38 & 1) == 0 && (local_38 != 0))) {
    FileNameBufferIndex_STRINGENTRY_NodeFromOffset(local_38);
    FileNameBufferIndex_STRINGENTRY_UnlinkNode();
  }
  FileNameBufferIndex_STRINGENTRY_UnlinkNode();
  if (local_10 != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(local_10,s__D_0083513c,0xfffffffe,0);
  }
  return;
}

