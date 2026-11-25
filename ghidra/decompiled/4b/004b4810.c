
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CastShapeshiftForm(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  fVar7 = (float10)lua_tonumber();
  if (fVar7 == (float10)_DAT_00802970) {
    luaL_error(param_1,s_Usage__CastShapeshiftForm_index__00846a90);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar8,uVar9);
  if ((((iVar2 - 1U < DAT_00b71104) && (iVar3 != 0)) &&
      (iVar2 = *(int *)(DAT_00b71108 + (iVar2 - 1U) * 4), -1 < iVar2)) &&
     ((iVar2 <= DAT_00c0d78c && (piVar1 = *(int **)(DAT_00c0d788 + iVar2 * 4), piVar1 != (int *)0x0)
      ))) {
    uVar4 = 0;
    piVar6 = piVar1 + 0x5b;
    do {
      if (*piVar6 == 0x24) {
        uVar4 = piVar1[uVar4 + 0x6a];
        if (uVar4 != 0) {
          if (((-1 < (int)uVar4) && ((int)uVar4 <= DAT_00c0d778)) &&
             ((iVar2 = *(int *)(DAT_00c0d774 + uVar4 * 4), iVar2 != 0 &&
              (*(byte *)(*(int *)(iVar3 + 0x110) + 0x212) == uVar4)))) {
            if ((*(byte *)(iVar2 + 0x2c) & 2) != 0) {
              return 0;
            }
            Spell_C_SendCancelAura();
            return 0;
          }
          goto LAB_004b498a;
        }
        break;
      }
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar4 < 3);
    if (piVar1[0x76] != 0) {
      uVar4 = 0;
      piVar6 = (int *)(*(int *)(iVar3 + 0x110) + 0xa4);
      do {
        if (*piVar6 == *piVar1) {
          uVar5 = uVar4 & 0x80000001;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
          }
          if ((*(byte *)((int)uVar4 / 2 + 0x164 + *(int *)(iVar3 + 0x110)) >>
               (((byte)uVar5 & 7) << 2) & 1) != 0) {
            Spell_C_SendCancelAura();
            return 0;
          }
        }
        uVar4 = uVar4 + 1;
        piVar6 = piVar6 + 1;
      } while ((int)uVar4 < 0x30);
    }
LAB_004b498a:
    Player_C_TryCast(0,0);
  }
  return 0;
}

