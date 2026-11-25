
uint __thiscall Player_C_CanUseObject(int param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  int local_c;
  float local_8;
  
  uVar8 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  piVar3 = (int *)TheTypedLookup(uVar7,uVar8);
  if ((piVar3 == (int *)0x0) || (cVar2 = Unit_C_IsDeadOrGhost(), cVar2 != '\0')) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0x7e;
    }
  }
  else if (DAT_00b4b3e4 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0x7f;
      return (uint)param_2 & 0xffffff00;
    }
  }
  else {
    iVar4 = GameObject_C_LockRow();
    if (iVar4 == 0) {
      if ((0 < *(int *)(piVar3[0x44] + 0x1fc)) && (cVar2 = Object_Field3cEquals13(), cVar2 == '\0')) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0x19f;
          return (uint)param_2 & 0xffffff00;
        }
        goto LAB_005f33cc;
      }
      cVar2 = Unit_C_ShapeshiftBit0Clear();
      if ((cVar2 != '\0') &&
         (((DAT_00c0d778 < (int)(uint)*(byte *)(piVar3[0x44] + 0x212) ||
           (iVar4 = *(int *)(DAT_00c0d774 + (uint)*(byte *)(piVar3[0x44] + 0x212) * 4), iVar4 == 0))
          || ((*(byte *)(iVar4 + 0x2c) & 8) == 0)))) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0x1a0;
          return (uint)param_2 & 0xffffff00;
        }
        goto LAB_005f33cc;
      }
    }
    if (((*(uint *)(piVar3[0x44] + 0xa0) >> 0x13 & 1) == 0) ||
       (cVar2 = GameObject_TemplateDataIsZero(), cVar2 != '\0')) {
      if ((*(int *)(piVar3[0x44] + 0xa0) < 0) && (cVar2 = GameObject_TemplateDataAllowsUse(), cVar2 == '\0')) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0x169;
          return (uint)param_2 & 0xffffff00;
        }
      }
      else if (((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x110) + 0xc) >> 1 & 1) == 0) ||
              (cVar2 = GameObject_C_PlayerMeetsLock(0,0,0,0,0), cVar2 == '\0')) {
        local_8 = *(float *)(param_1 + 0xc);
        if (param_3 != (float *)0x0) {
          *param_3 = local_8;
        }
        local_c = 0;
        cVar2 = GameObject_C_PlayerMeetsLock(&local_c,0,0,0,0);
        if ((cVar2 == '\0') && (local_c != 0)) {
          Spell_C_GetMinMaxRange(&param_3,&local_8,0);
        }
        else if (*(int *)(*(int *)(param_1 + 4) + 0x27c) == 2) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 0xe5;
            return (uint)param_2 & 0xffffff00;
          }
          goto LAB_005f33cc;
        }
        pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 4) + 0x14))(local_18);
        pfVar6 = (float *)(**(code **)(*piVar3 + 0x14))(local_24);
        fVar1 = (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5);
        local_8 = local_8 * local_8;
        if (local_8 >= fVar1) {
          return CONCAT31((int3)(CONCAT22((short)((uint)pfVar6 >> 0x10),
                                          (ushort)(local_8 < fVar1) << 8 |
                                          (ushort)(NAN(local_8) || NAN(fVar1)) << 10 |
                                          (ushort)(local_8 == fVar1) << 0xe) >> 8),1);
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0xe1;
          return (uint)param_2 & 0xffffff00;
        }
      }
      else if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(param_1 + 8);
        return (uint)param_2 & 0xffffff00;
      }
    }
    else if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0x1a1;
      return (uint)param_2 & 0xffffff00;
    }
  }
LAB_005f33cc:
  return (uint)param_2 & 0xffffff00;
}

