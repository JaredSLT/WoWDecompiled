
void __fastcall FilteredFlag_insert(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint local_8;
  
  if (((DAT_00be1bd8 & 1) == 0) && (DAT_00be1bd8 != 0)) {
    local_8 = DAT_00be1bd8;
  }
  else {
    local_8 = 0;
  }
  do {
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      return;
    }
    if ((param_2 == 0) ||
       (iVar1 = SStr_CmpNI(*(undefined4 *)(local_8 + 8),param_2,0x7fffffff), iVar1 == 0)) {
      if (*(int *)(local_8 + 0x34) != -1) {
        uVar2 = SStr_JenkinsHashNorm(param_1);
        puVar3 = *(uint **)(*(int *)(local_8 + 0x2c) + 8 + (*(uint *)(local_8 + 0x34) & uVar2) * 0xc
                           );
        if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
          puVar3 = (uint *)0x0;
        }
        for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
            puVar3 = *(uint **)((int)puVar3 +
                               *(int *)(*(int *)(local_8 + 0x2c) +
                                       (*(uint *)(local_8 + 0x34) & uVar2) * 0xc) + 4)) {
          if ((*puVar3 == uVar2) && (iVar1 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff), iVar1 == 0)
             ) {
            if ((param_3 != 0) != (bool)(char)puVar3[6]) goto LAB_0051ebb3;
            goto LAB_0051ebc0;
          }
        }
      }
      uVar2 = SStr_JenkinsHashNorm(param_1);
      if (*(int *)(local_8 + 0x34) == -1) {
        *(undefined4 *)(local_8 + 0x34) = 3;
        ADDONSTATE_SetHashCount(4);
        uVar4 = 0;
        do {
          FilteredFlag_RebaseChain(4);
          uVar4 = uVar4 + 1;
        } while (uVar4 <= *(uint *)(local_8 + 0x34));
      }
      uVar4 = *(uint *)(local_8 + 0x34) & uVar2;
      iVar1 = ADDONSTATE_RehashChainOver13_Field10(uVar4);
      if (iVar1 != 0) {
        uVar4 = *(uint *)(local_8 + 0x34) & uVar2;
      }
      puVar3 = (uint *)(**(code **)(*(int *)(local_8 + 0x10) + 4))
                                 (*(int *)(local_8 + 0x2c) + uVar4 * 0xc,0,0);
      FilteredFlag_SpliceNode(puVar3,2,0);
      *puVar3 = uVar2;
      uVar2 = puVar3[5];
      if (uVar2 != param_1) {
        if (uVar2 != 0) {
          SMem3_FreeLockedAlways1(uVar2,s__________storm_h_stpl_h_008362c0,0x8c2,0);
        }
        uVar2 = SStr_Dup(param_1,s__________storm_h_stpl_h_008362c0,0x8c3);
        puVar3[5] = uVar2;
      }
LAB_0051ebb3:
      *(bool *)(puVar3 + 6) = param_3 != 0;
      *(undefined1 *)(local_8 + 0xc) = 1;
LAB_0051ebc0:
      if (param_2 != 0) {
        return;
      }
    }
    local_8 = *(uint *)(local_8 + 4);
  } while( true );
}

