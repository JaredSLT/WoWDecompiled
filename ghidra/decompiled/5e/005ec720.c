
undefined4 __thiscall Player_C_AcceptLanguageSkill(int param_1,int param_2,int *param_3)

{
  longlong lVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  longlong lVar5;
  uint local_8;
  
  *param_3 = 0;
  lVar1 = **(longlong **)(param_1 + 8);
  lVar5 = TheActivePlayerGetter();
  if (((lVar5 == lVar1) && (iVar4 = *(int *)(DAT_00b700ac + param_2 * 4), iVar4 != 0)) &&
     (iVar4 = SkillLineAbility_FindValue(iVar4), iVar4 != 0)) {
    param_2 = 0;
    local_8 = 0;
    do {
      lVar1 = **(longlong **)(param_1 + 8);
      lVar5 = TheActivePlayerGetter();
      if (lVar5 == lVar1) {
        uVar2 = *(ushort *)(*(int *)(param_1 + 0xe68) + 0x848 + local_8);
      }
      else {
        uVar2 = 0;
      }
      if ((uint)uVar2 == *(uint *)(iVar4 + 4)) {
        iVar4 = *(int *)(iVar4 + 4);
        if (iVar4 < 0) {
          return 0;
        }
        if (DAT_00c0d930 < iVar4) {
          return 0;
        }
        if (*(int *)(DAT_00c0d92c + iVar4 * 4) == 0) {
          return 0;
        }
        lVar1 = **(longlong **)(param_1 + 8);
        lVar5 = TheActivePlayerGetter();
        if (lVar5 == lVar1) {
          local_8 = (uint)*(ushort *)(*(int *)(param_1 + 0xe68) + (param_2 * 3 + 0x213) * 4);
          if (local_8 != 0) {
            local_8 = local_8 + *(ushort *)(*(int *)(param_1 + 0xe68) + 0x852 + param_2 * 0xc);
          }
        }
        else {
          local_8 = 0;
        }
        lVar1 = **(longlong **)(param_1 + 8);
        lVar5 = TheActivePlayerGetter();
        if (lVar5 == lVar1) {
          sVar3 = *(short *)(*(int *)(param_1 + 0xe68) + 0x850 + param_2 * 0xc);
        }
        else {
          sVar3 = 0;
        }
        *param_3 = (int)sVar3 + local_8;
        return 1;
      }
      local_8 = local_8 + 0xc;
      param_2 = param_2 + 1;
    } while (local_8 < 0x600);
  }
  return 0;
}

