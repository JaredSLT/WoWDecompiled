
void __thiscall
Collide_VisitNodeIfOverlap_RecurseKids(int param_1,undefined4 param_2,uint param_3,float *param_4,undefined4 param_5,
            undefined4 param_6)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint local_10;
  
  uVar7 = Collide_RecordIfEnabled(param_2,0);
  iVar2 = (int)uVar7;
  if (((((iVar2 != 0) && ((*(byte *)(iVar2 + 0x10) & 8) == 0)) &&
       (*(int *)(iVar2 + 0xb8) != DAT_00ca7eac)) &&
      ((*(int *)(iVar2 + 0xb8) = DAT_00ca7eac,
       *param_4 < *(float *)(iVar2 + 0x20) != (*param_4 == *(float *)(iVar2 + 0x20)) &&
       (param_4[1] < *(float *)(iVar2 + 0x24) != (param_4[1] == *(float *)(iVar2 + 0x24)))))) &&
     ((*(float *)(iVar2 + 0x14) <= param_4[3] &&
      ((*(float *)(iVar2 + 0x18) <= param_4[4] &&
       (Collide_AppendOverlapGridCells((int)((ulonglong)uVar7 >> 0x20),param_4,param_5,param_6),
       *(int *)(iVar2 + 0x30) != 0)))))) {
    puVar3 = (ushort *)(*(int *)(param_1 + 0x13c) + *(int *)(iVar2 + 0x2c) * 8);
    local_10 = 0;
    do {
      uVar1 = puVar3[1];
      if ((uVar1 != 0xffff) && (uVar1 != param_3)) {
        uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x138) + 2 + (uint)*puVar3 * 0x14);
        uVar5 = 0xffffffff;
        if (uVar6 != 0) {
          pfVar4 = (float *)(*(int *)(param_1 + 0x134) +
                            (uint)*(ushort *)(*(int *)(param_1 + 0x138) + (uint)*puVar3 * 0x14) *
                            0xc);
          do {
            uVar5 = uVar5 & ((uint)(param_4[5] - pfVar4[2]) >> 0x1a & 0x20 |
                            (uint)(*pfVar4 - *param_4) >> 0x1f |
                            (uint)(pfVar4[1] - param_4[1]) >> 0x1e & 2 |
                            (uint)(pfVar4[2] - param_4[2]) >> 0x1d & 4 |
                            (uint)(param_4[3] - *pfVar4) >> 0x1c & 8 |
                            (uint)(param_4[4] - pfVar4[1]) >> 0x1b & 0x10);
            uVar6 = uVar6 - 1;
            pfVar4 = pfVar4 + 3;
          } while (uVar6 != 0);
          if (uVar5 == 0) {
            Collide_VisitNodeIfOverlap_RecurseKids((uint)uVar1,param_2,param_4,param_5,param_6);
          }
        }
      }
      local_10 = local_10 + 1;
      puVar3 = puVar3 + 4;
    } while (local_10 < *(uint *)(iVar2 + 0x30));
  }
  return;
}

