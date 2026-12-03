
void __thiscall
GameObject_C_DispatchAnimSoundFourcc(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  
  if ((param_3 < 0) || (DAT_00c0d818 < param_3)) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = *(undefined4 **)(DAT_00c0d814 + param_3 * 4);
  }
  if (param_2 < 0x334f4725) {
    if (param_2 == 0x334f4724) {
      GameObject_C_PlayAnimSoundSlot(3,param_4,param_5);
      return;
    }
    if (param_2 < 0x314f4725) {
      if (param_2 == 0x314f4724) {
        GameObject_C_PlayAnimSoundSlot(1,param_4,param_5);
        return;
      }
      if (param_2 == 0x30434724) {
        GameObject_C_PlayAnimSoundSlot(6,param_4,param_5);
        return;
      }
      if (param_2 == 0x304f4724) {
        GameObject_C_PlayAnimSoundSlot(0,param_4,param_5);
        return;
      }
      if (param_2 == 0x31434724) {
        GameObject_C_PlayAnimSoundSlot(7,param_4,param_5);
        return;
      }
    }
    else {
      if (param_2 == 0x32434724) {
        GameObject_C_PlayAnimSoundSlot(8,param_4,param_5);
        return;
      }
      if (param_2 == 0x324f4724) {
        GameObject_C_PlayAnimSoundSlot(2,param_4,param_5);
        return;
      }
      if (param_2 == 0x33434724) {
        GameObject_C_PlayAnimSoundSlot(9,param_4,param_5);
        return;
      }
    }
  }
  else {
    if (param_2 < 0x4b485325) {
      if (param_2 == 0x4b485324) {
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
        iVar3 = 3;
        do {
          puVar2 = puVar2 + 1;
          uVar1 = *puVar2;
          uVar5 = param_4;
          WorldFrame_GetCamera(uVar1,param_4);
          CameraShake_PushIndexedRow(uVar1,uVar5);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        return;
      }
      if (param_2 == 0x344f4724) {
        GameObject_C_PlayAnimSoundSlot(4,param_4,param_5);
        return;
      }
      if (param_2 == 0x354f4724) {
        GameObject_C_PlayAnimSoundSlot(5,param_4,param_5);
        return;
      }
      bVar4 = param_2 == 0x444e5324;
    }
    else {
      if (param_2 == 0x4c534424) {
        if (*(int *)(param_1 + 0x18) != 0) {
          FSOUND_ListenerPos_WriteIfFiniteChanged();
          return;
        }
        uVar1 = FSOUND_ListenerPos_StoreFiniteAndPackId(0);
        *(undefined4 *)(param_1 + 0x18) = uVar1;
        return;
      }
      bVar4 = param_2 == 0x4f534424;
    }
    if (bVar4) {
      SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
      return;
    }
  }
  return;
}

