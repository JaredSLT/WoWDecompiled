
void Sound_CacheCombatMissIds(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = 0;
  if (0 < DAT_00c0d8d8) {
    iVar4 = 0;
    do {
      if ((iVar4 < 0) || (DAT_00c0d8d8 <= iVar2)) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar4 + DAT_00c0d8d4);
      }
      iVar1 = SStr_CmpN(puVar3[2],s__DONOTRENAME_AbsorbGetHit_00835eac,0x7fffffff);
      if (iVar1 == 0) {
        DAT_00b05fb4 = *puVar3;
      }
      else {
        iVar1 = SStr_CmpN(puVar3[2],s__DONOTRENAME_ShieldWoodImpact_00835e8c,0x7fffffff);
        if (iVar1 == 0) {
          DAT_00b05fb8 = *puVar3;
        }
        else {
          iVar1 = SStr_CmpN(puVar3[2],s__DONOTRENAME_WrappedItemPickup_00835e6c,0x7fffffff);
          if (iVar1 == 0) {
            DAT_00b05fa8 = *puVar3;
          }
          else {
            iVar1 = SStr_CmpN(puVar3[2],s__DONOTRENAME_WrappedItemDrop_00835e4c,0x7fffffff);
            if (iVar1 == 0) {
              DAT_00b05fa4 = *puVar3;
            }
            else {
              iVar1 = SStr_CmpN(puVar3[2],s__DONOTRENAME_Combat_Miss_1H_00835e30,0x7fffffff);
              if (iVar1 == 0) {
                DAT_00b05fb0 = *puVar3;
              }
              else {
                iVar1 = SStr_CmpN(puVar3[2],s__DONOTRENAME_Combat_Miss_2H_00835e14,0x7fffffff);
                if (iVar1 == 0) {
                  DAT_00b05fac = *puVar3;
                }
              }
            }
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x74;
    } while (iVar2 < DAT_00c0d8d8);
  }
  return;
}

