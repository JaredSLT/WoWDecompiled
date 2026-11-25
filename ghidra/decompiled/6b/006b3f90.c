
void Collide_WalkMask1_Call5a30IfFlag1000(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = Collide_RecordIfEnabled(param_1,0);
  if (*(char *)(iVar1 + 0xbc) == '\0') {
    Chunk_LerpF4BytesFromMinDist_SetBc(iVar1);
  }
  uVar2 = param_3[2];
  iVar3 = 0;
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
    iVar3 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    CopyArg_Into_c7d308_At_c7cfe0();
    thunk_Collide_XformEightThenPlanes();
    if ((*(byte *)(iVar1 + 0x10) & 0x48) == 0) {
      (*DAT_00cbe4b4)();
      iVar3 = iVar3 + 1;
      uVar2 = *(uint *)(*param_3 + uVar2 + 4);
    }
    else {
      (*DAT_00cbe580)(iVar1,iVar3);
      iVar3 = iVar3 + 1;
      uVar2 = *(uint *)(*param_3 + uVar2 + 4);
    }
  }
  if ((DAT_00c7b2a4 & 0x40000000) != 0) {
    GxDraw_OffsetPairs_Field130_Cap4000(iVar1);
  }
  if ((DAT_00c7b2a4 & 0x1000) != 0) {
    GxMesh_DrawWireTris_Color60ff00ff(iVar1);
  }
  return;
}

