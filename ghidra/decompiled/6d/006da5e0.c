
/* re-world.md: introduced as the function */

void __fastcall Minimap_LoadFourChunks(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  char local_134;
  undefined4 **local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  int *local_10;
  int local_c;
  uint local_8;
  
  puVar4 = (uint *)(param_3 + 0x94);
  iVar9 = 4;
  do {
    *puVar4 = *puVar4 & 0xfffffffd;
    puVar4 = puVar4 + 0x29;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  local_10 = param_1;
  if (param_2 == 0) {
    piVar6 = (int *)(param_3 + 0x90);
    uVar7 = 0;
    do {
      iVar9 = *local_10;
      iVar1 = (&DAT_00811700)[uVar7 * 2];
      iVar2 = (&DAT_00811704)[uVar7 * 2];
      iVar3 = local_10[1];
      local_14 = 0;
      piVar8 = (int *)(param_3 + 0x90);
      local_8 = uVar7;
      do {
        if ((piVar8[2] == iVar1 + iVar9) && (piVar8[3] == iVar2 + iVar3)) {
          if (local_14 != uVar7) {
            if (*piVar6 != 0) {
              Fastcall_ReleaseAndDeleteAtZero();
              uVar7 = local_8;
            }
            *piVar6 = *piVar8;
            piVar6[2] = iVar1 + iVar9;
            piVar6[3] = iVar2 + iVar3;
            *piVar8 = 0;
          }
          piVar6[1] = piVar6[1] | 2;
        }
        local_14 = local_14 + 1;
        piVar8 = piVar8 + 0x29;
      } while (local_14 < 4);
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 0x29;
    } while (uVar7 < 4);
  }
  piVar8 = (int *)(param_3 + 0x90);
  uVar7 = 0;
  piVar6 = local_10;
  do {
    if ((*(byte *)(piVar8 + 1) & 2) == 0) {
      local_c = *(int *)((int)&DAT_00811700 + uVar7) + *piVar6;
      local_8 = *(int *)((int)&DAT_00811704 + uVar7) + piVar6[1];
      Minimap_ResolveContinentBlp(0x104);
      if (local_134 == '\0') {
        HText_FormatOrError57(2,4,s_MINIMAPCHUNKNOTFOUND__d__d_0086f798,local_c,local_8);
        piVar6 = local_10;
      }
      else {
        if (*piVar8 != 0) {
          Fastcall_ReleaseAndDeleteAtZero();
          *piVar8 = 0;
        }
        local_1c = (uint)&local_20 | 1;
        local_20 = &local_20;
        local_18 = 0;
        puVar5 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
        iVar9 = Texture_LoadTgaOrBlp(*puVar5,0,0);
        *piVar8 = iVar9;
        piVar8[2] = local_c;
        piVar8[3] = local_8;
        piVar8[1] = piVar8[1] | 2;
        CStatus_Dtor_UnlinkList();
        piVar6 = local_10;
      }
    }
    uVar7 = uVar7 + 8;
    piVar8 = piVar8 + 0x29;
  } while (uVar7 < 0x20);
  return;
}

