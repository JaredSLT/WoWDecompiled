
void __fastcall CollideNode_SpliceFrustum_Then838f0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  
  uVar1 = *(uint *)(param_2 + 0x138);
  iVar10 = 0;
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while ((((uVar1 & 1) == 0 && (uVar1 != 0)) &&
         (iVar10 = *(int *)(uVar1 + 4), *(int *)(iVar10 + 0x7c) != param_1))) {
    uVar1 = *(uint *)(*(int *)(param_2 + 0x130) + uVar1 + 4);
  }
  iVar2 = Collide_RecordIfEnabled(*(undefined4 *)(iVar10 + 0x7c),0);
  if (*(int *)(iVar10 + 0xd0) == 0) {
    piVar9 = (int *)TSExplicitList_LinkAt_OrSentinel_DAT_00c7caf4(iVar10);
    if (*piVar9 != 0) {
      Code_568b3185_3();
    }
    *piVar9 = (int)DAT_00c7caf4;
    piVar9[1] = DAT_00c7caf4[1];
    DAT_00c7caf4[1] = iVar10;
    DAT_00c7caf4 = piVar9;
    if (((iVar2 != 0) && ((*(uint *)(iVar2 + 0x10) & 0x1000) != 0)) &&
       ((DAT_00c7b2a4 & 0x1000000) != 0)) {
      TSExplicitList_Relink_ModeNot1_DAT_00c7caf4(iVar10,2,0);
    }
    *(undefined4 *)(iVar10 + 0x78) = *(undefined4 *)(param_2 + 0x78);
    *(int *)(iVar10 + 0x94) = param_3;
    *(undefined4 *)(iVar10 + 0x98) = DAT_00ca7f00;
    uVar7 = CWFrustum_Acquire();
    uVar8 = Return_c7d308_Slot_c7cfe0();
    CopyRecordDwordBlocks(uVar8);
    CWFrustum_SpliceListNode(uVar7,2,0);
  }
  else {
    puVar3 = (undefined4 *)CWFrustum_Acquire();
    puVar4 = (undefined4 *)Return_c7d308_Slot_c7cfe0();
    if (puVar3 != puVar4) {
      param_3 = 6;
      puVar6 = puVar3;
      do {
        puVar5 = (undefined4 *)(((int)puVar4 - (int)puVar3) + (int)puVar6);
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
        puVar6[3] = puVar5[3];
        puVar6 = puVar6 + 4;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      puVar6 = puVar3 + 0x18;
      param_3 = 8;
      do {
        puVar5 = (undefined4 *)((int)puVar6 + ((int)puVar4 - (int)puVar3));
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
        puVar6 = puVar6 + 3;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      puVar3[0x30] = puVar4[0x30];
      puVar3[0x31] = puVar4[0x31];
      puVar3[0x32] = puVar4[0x32];
      puVar3[0x33] = puVar4[0x33];
      puVar3[0x34] = puVar4[0x34];
      puVar3[0x35] = puVar4[0x35];
      puVar3[0x36] = puVar4[0x36];
      puVar3[0x37] = puVar4[0x37];
      puVar3[0x38] = puVar4[0x38];
      puVar3[0x39] = puVar4[0x39];
      puVar3[0x3a] = puVar4[0x3a];
      puVar3[0x3b] = puVar4[0x3b];
      puVar3[0x3c] = puVar4[0x3c];
    }
    if (puVar3 == (undefined4 *)0x0) {
      piVar9 = (int *)(iVar10 + 0xa0);
    }
    else {
      piVar9 = (int *)(*(int *)(iVar10 + 0x9c) + (int)puVar3);
    }
    if (*piVar9 != 0) {
      CameraClip_UnlinkCollideNode();
    }
    iVar2 = *(int *)(iVar10 + 0xa0);
    *piVar9 = iVar2;
    piVar9[1] = *(int *)(iVar2 + 4);
    *(undefined4 **)(iVar2 + 4) = puVar3;
    *(int **)(iVar10 + 0xa0) = piVar9;
  }
  if ((DAT_00c7b2a4 & 0x400081) != 0) {
    Stamp164_RelinkCae8_IfSpanLe1();
  }
  M2Cull_OffBc_Sentinel_c7cb48();
  return;
}

