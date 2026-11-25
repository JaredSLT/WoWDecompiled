
void __thiscall CGxDeviceOpenGl_LoadArbFp1(int param_1,size_t param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t _Count;
  uint uVar5;
  char *pcVar6;
  char *local_24 [3];
  int local_18;
  int local_14;
  int local_10;
  size_t local_c;
  int local_8;
  
  iVar2 = param_2;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if ((*(int *)(param_2 + 0x58) != 0) && (iVar3 = *(int *)(param_1 + 0x2d4), 4 < iVar3)) {
    if (iVar3 < 9) {
      *(undefined4 *)(param_2 + 0x20) = 1;
      *(undefined4 *)(param_2 + 0x2c) = 1;
    }
    else if (iVar3 == 10) {
      uVar4 = 0xffffffff;
      pcVar6 = &DAT_0085c4bc;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      _Count = ~uVar4 - 1;
      local_c = param_1;
      iVar3 = SStr_CmpN(&DAT_0085c4bc,*(undefined4 *)(param_2 + 0x5c),_Count);
      if (iVar3 == 0) {
        local_24[0] = s_OPTION_ARB_fog_linear__0085c4a0;
        local_24[1] = s_OPTION_ARB_fog_exp__0085c488;
        local_24[2] = s_OPTION_ARB_fog_exp2__0085c470;
        CGxDeviceOpenGl_LoadArbFp1_ReadSlot(9,&local_8);
        CGxDeviceOpenGl_LoadArbFp1_ReadSlot(0xf,&local_10);
        uVar5 = 0xffffffff;
        pcVar6 = local_24[local_8];
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        local_c = ~uVar5 - 1;
        Crt_chkstk_Probe();
        _strncpy(&stack0xffffffd0,&DAT_0085c4bc,_Count);
        param_2 = _Count;
        if (local_10 != 0) {
          _strncpy(&stack0xffffffcf + ~uVar4,local_24[local_8],local_c);
          param_2 = local_c + _Count;
        }
        _strncpy(&stack0xffffffd0 + param_2,(char *)(*(int *)(iVar2 + 0x5c) + _Count),
                 *(int *)(iVar2 + 0x58) - _Count);
        iVar3 = *(int *)(iVar2 + 0x58);
        if (*(int *)(iVar2 + 0x20) == 0) {
          (*DAT_00c0f39c)(1,(undefined4 *)(iVar2 + 0x20));
        }
        (*DAT_00c0f3a4)(0x8804,*(undefined4 *)(iVar2 + 0x20));
        (*DAT_00c0f3a8)(0x8804,0x8875,param_2 + (iVar3 - _Count),&stack0xffffffd0);
        glGetIntegerv(0x864b,&local_14);
        (*DAT_00c0f38c)(0x8804,0x88b6,&local_18);
        if ((local_14 == -1) && (local_18 != 0)) {
          *(undefined4 *)(iVar2 + 0x2c) = 1;
          return;
        }
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        return;
      }
    }
  }
  return;
}

