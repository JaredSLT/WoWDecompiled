
void Blend565_Mip_838af8(int *param_1,int param_2,int *param_3,int *param_4,uint *param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_2c;
  uint local_1c;
  uint local_18;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = param_5[1];
  uVar8 = *param_6 << 1;
  local_c = 0x200;
  local_2c = 0;
  if (param_6[3] != 0) {
    local_10 = param_1;
    param_5 = (uint *)*param_5;
    do {
      iVar2 = *local_10;
      puVar7 = (ushort *)
               (*(int *)((param_2 - (int)param_1) + (int)local_10) + param_3[1] * local_c +
               *param_3 * 2);
      uVar10 = iVar2 + param_4[1] * uVar8 + *param_4 * 2;
      uVar1 = uVar8 * local_8 + uVar10;
      uVar11 = 0;
      local_18 = 0;
      for (; uVar10 < uVar1; uVar10 = uVar10 + uVar8) {
        if (param_5 != (uint *)0x0) {
          local_1c = (uint)param_5;
          puVar5 = puVar7;
          do {
            uVar9 = (uint)(byte)((*(byte *)((uVar11 >> 2) + iVar2 + uVar8 * local_8) &
                                 (&DAT_00838ae4)[uVar11 & 3]) >>
                                ((&DAT_00838ae8)[(uVar11 & 3) * 4] & 0x1f));
            if (uVar9 != 0) {
              if (uVar9 < 3) {
                iVar3 = *(int *)(&DAT_00838af8 + uVar9 * 4);
                uVar6 = (uint)*puVar5;
                uVar11 = (uint)*(ushort *)((uVar10 - (int)puVar7) + (int)puVar5);
                iVar4 = *(int *)(&DAT_00838b04 + uVar9 * -4);
                *puVar5 = (ushort)((uVar11 & 0x7e0) * iVar3 + (uVar6 & 0x7e0) * iVar4 >> 0x10) &
                          0x7e0 | (ushort)((uVar11 & 0x1f) * iVar3 + (uVar6 & 0x1f) * iVar4 >> 0x10)
                                  & 0x1f |
                          (ushort)((uVar11 & 0xf800) * iVar3 + (uVar6 & 0xf800) * iVar4 >> 0x10) &
                          0xf800;
                uVar11 = local_18;
              }
              else if (uVar9 == 3) {
                *puVar5 = *(ushort *)((uVar10 - (int)puVar7) + (int)puVar5);
              }
            }
            puVar5 = puVar5 + 1;
            uVar11 = uVar11 + 1;
            local_1c = local_1c - 1;
            local_18 = uVar11;
          } while (local_1c != 0);
        }
        puVar7 = (ushort *)((int)puVar7 + local_c);
      }
      uVar10 = (uint)param_5 >> 1;
      param_5 = (uint *)0x1;
      if (uVar10 != 0) {
        param_5 = (uint *)uVar10;
      }
      uVar10 = local_8 >> 1;
      local_8 = 1;
      if (uVar10 != 0) {
        local_8 = uVar10;
      }
      param_3[1] = param_3[1] >> 1;
      local_c = local_c >> 1;
      *param_3 = *param_3 >> 1;
      *param_4 = *param_4 >> 1;
      param_4[1] = param_4[1] >> 1;
      uVar8 = uVar8 >> 1;
      local_2c = local_2c + 1;
      local_10 = local_10 + 1;
    } while (local_2c < (uint)param_6[3]);
  }
  return;
}

