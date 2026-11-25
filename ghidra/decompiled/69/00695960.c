
void __fastcall CMapObj_LinkSlotSpheresBy168(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_10;
  int local_c;
  int local_8;
  
  uVar5 = 0;
  local_c = param_1;
  local_8 = param_2;
  if (*(int *)(param_1 + 0x168) != 0) {
    do {
      iVar1 = local_8;
      iVar2 = Alloc_ThreeStrideC_RelinkHead();
      local_10 = MapObj_AllocNodeInc0eLink1c();
      *(int *)(local_10 + 8) = iVar1;
      iVar1 = *(int *)(iVar1 + 0x130);
      piVar6 = (int *)(iVar1 + local_10);
      if (*(int *)(iVar1 + local_10) != 0) {
        piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
        *piVar3 = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      iVar1 = *(int *)(local_8 + 0x134);
      *piVar6 = iVar1;
      piVar6[1] = *(int *)(iVar1 + 4);
      *(int *)(iVar1 + 4) = local_10;
      *(int **)(local_8 + 0x134) = piVar6;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      MapObj_StoreSlotSphereIf1d4(iVar2 + 0x5c,uVar5);
      local_10 = local_8 + 0x94;
      Vec3_TransformMat4Copy(local_10);
      iVar1 = local_c;
      CopySixDwordsFrom130SlotIf1d4(&local_34,uVar5);
      Aabb6_DupPoint30ThenAccum20(iVar2 + 0x44);
      *(uint *)(iVar2 + 0x7c) = uVar5;
      *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(local_8 + 0x150);
      *(undefined2 *)(iVar2 + 0xc) = 0;
      uVar4 = Return130SlotDwordIf1d4(uVar5);
      if ((uVar4 & 0x48) == 0) {
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 2;
      }
      else {
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 4;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(iVar1 + 0x168));
  }
  return;
}

