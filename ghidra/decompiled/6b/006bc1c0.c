
void __thiscall BspNode_WalkAabbQueueTris(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_50 [6];
  undefined4 local_38 [6];
  undefined4 local_20 [6];
  int *local_8;
  
  puVar5 = (ushort *)(param_2 * 0x10 + *(int *)(*param_1 + 4));
  local_8 = param_1;
  if ((*puVar5 & 4) == 0) {
    uVar6 = *puVar5 & 3;
    if (((float)param_4[uVar6] <= (float)param_3[uVar6 + 3]) &&
       ((float)param_3[uVar6] <= (float)param_4[uVar6 + 3])) {
      puVar7 = param_4;
      puVar8 = local_50 + 0xc;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      local_50[uVar6 + 0xc] = *(undefined4 *)(puVar5 + 6);
      puVar7 = local_50 + 6;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *param_4;
        param_4 = param_4 + 1;
        puVar7 = puVar7 + 1;
      }
      local_50[uVar6 + 9] = *(undefined4 *)(puVar5 + 6);
      if ((float)param_3[uVar6] <= *(float *)(puVar5 + 6)) {
        if (*(float *)(puVar5 + 6) <= (float)param_3[uVar6 + 3]) {
          uVar1 = puVar5[2];
          if (uVar1 != 0xffff) {
            puVar7 = param_3;
            puVar8 = local_50;
            for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
            local_50[uVar6] = *(undefined4 *)(puVar5 + 6);
            BspNode_WalkAabbQueueTris(uVar1,local_50,local_50 + 0xc);
          }
          uVar1 = puVar5[1];
          if (uVar1 != 0xffff) {
            puVar7 = local_50;
            for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar7 = *param_3;
              param_3 = param_3 + 1;
              puVar7 = puVar7 + 1;
            }
            local_50[uVar6 + 3] = *(undefined4 *)(puVar5 + 6);
            BspNode_WalkAabbQueueTris(uVar1,local_50,local_50 + 6);
          }
        }
        else if (puVar5[1] != 0xffff) {
          BspNode_WalkAabbQueueTris(puVar5[1],param_3,local_50 + 6);
          return;
        }
      }
      else if (puVar5[2] != 0xffff) {
        BspNode_WalkAabbQueueTris(puVar5[2],param_3,local_50 + 0xc);
        return;
      }
    }
  }
  else {
    cVar3 = BspTriHash_CollectAabbOverlapTris(*param_1,puVar5);
    if (cVar3 == '\0') {
      iVar4 = *(int *)(puVar5 + 4);
      iVar2 = *(int *)(*param_1 + 8);
      uVar6 = 0;
      if (puVar5[3] != 0) {
        do {
          TriIndex_QueueUnlessAabbOutside(*(undefined2 *)(iVar2 + iVar4 * 2 + uVar6 * 2));
          uVar6 = uVar6 + 1;
        } while (uVar6 < puVar5[3]);
        return;
      }
    }
  }
  return;
}

