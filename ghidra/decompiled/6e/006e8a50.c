
void __fastcall
Spell_C_SpawnTravelVisual(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            uint *param_7,int param_8,int param_9)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 local_20;
  uint local_1c;
  char local_11;
  
  if ((param_1 != 0) && ((*(int *)(param_3 + 0x18) != 0 || (param_4 != 0)))) {
    bVar6 = (*(ushort *)(param_6 + 0x14) & 0x60) == 0;
    if ((bVar6) || (local_11 = '\0', (*(byte *)(param_3 + 0x3c) & 1) != 0)) {
      local_11 = '\x01';
    }
    if (((*param_7 == 0) || ((*(ushort *)(param_6 + 0x14) & 0x802) == 0)) || (local_11 == '\0')) {
      if (!bVar6) {
        local_20 = 0;
        local_1c = 0;
        Unit_C_LaunchSpellMissile(&local_20,param_6,param_4,param_5,param_8 == 0,1,0,param_3,*param_2,param_7,
                     param_8);
      }
    }
    else {
      local_1c = 0;
      if (*param_7 != 0) {
        do {
          uVar5 = local_1c;
          iVar2 = TheTypedLookup(*(undefined4 *)(param_7[1] + local_1c * 8),
                                 *(undefined4 *)(param_7[1] + 4 + local_1c * 8),0xca7);
          if ((iVar2 != 0) &&
             (((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 3 & 1) == 0 ||
              (cVar1 = Unit_C_IsDeadOrGhost(), uVar5 = local_1c, cVar1 == '\0')))) {
            if (param_9 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = *(undefined4 *)(*(int *)(param_9 + 4) + uVar5 * 4);
            }
            if (param_8 == 0) {
              uVar3 = 1;
            }
            else {
              uVar3 = *(undefined4 *)(*(int *)(param_8 + 4) + uVar5 * 4);
            }
            Unit_C_LaunchSpellMissile(param_7[1] + uVar5 * 8,param_6,param_4,param_5,param_8 == 0,uVar3,uVar4,
                         param_3,*param_2,param_7,0);
          }
          local_1c = uVar5 + 1;
        } while (local_1c < *param_7);
        return;
      }
    }
  }
  return;
}

