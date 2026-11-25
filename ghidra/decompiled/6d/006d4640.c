
uint * __fastcall Nonempty_find_or_insert(char *param_1)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = (uint *)0x0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if (DAT_00ce9a20 != 0xffffffff) {
      uVar3 = SStr_JenkinsHashNorm(param_1);
      puVar2 = *(uint **)(DAT_00ce9a18 + 8 + (DAT_00ce9a20 & uVar3) * 0xc);
      if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
        puVar2 = (uint *)0x0;
      }
      for (; (((uint)puVar2 & 1) == 0 && (puVar2 != (uint *)0x0));
          puVar2 = *(uint **)((int)puVar2 +
                             *(int *)(DAT_00ce9a18 + (DAT_00ce9a20 & uVar3) * 0xc) + 4)) {
        if ((*puVar2 == uVar3) && (iVar4 = SStr_CmpNI(puVar2[5],param_1,0x7fffffff), iVar4 == 0))
        {
          return puVar2;
        }
      }
    }
    uVar3 = SStr_JenkinsHashNorm(param_1);
    if (DAT_00ce9a20 == 0xffffffff) {
      DAT_00ce9a20 = 3;
      TSExplicitList_DNOverrideSky_Resize(4);
      uVar5 = 0;
      do {
        Nonempty_RetargetClearList(4);
        uVar5 = uVar5 + 1;
      } while (uVar5 <= DAT_00ce9a20);
    }
    uVar5 = DAT_00ce9a20 & uVar3;
    iVar4 = DNOverrideSky_RehashWhenDepthGt13_Or0(uVar5);
    if (iVar4 != 0) {
      uVar5 = DAT_00ce9a20 & uVar3;
    }
    puVar2 = (uint *)(**(code **)(DAT_00ce99fc + 4))(DAT_00ce9a18 + uVar5 * 0xc,0,0);
    Nonempty_SpliceListNode(puVar2,2,0);
    *puVar2 = uVar3;
    pcVar1 = (char *)puVar2[5];
    if (pcVar1 != param_1) {
      if (pcVar1 != (char *)0x0) {
        SMem3_FreeLockedAlways1(pcVar1,s_____________storm_h_stpl_h_0086f564,0x8c2,0);
      }
      uVar3 = SStr_Dup(param_1,s_____________storm_h_stpl_h_0086f564,0x8c3);
      puVar2[5] = uVar3;
    }
    if (DAT_00ce9d54 == 0) {
      DAT_00ce9d54 = M2Cache_CreateScene();
      DAT_00ce9d58 = thunk_ServerLink_TruncTickOrTsc();
    }
    uVar3 = M2Scene_CreateModel(param_1,0);
    puVar2[6] = uVar3;
  }
  return puVar2;
}

