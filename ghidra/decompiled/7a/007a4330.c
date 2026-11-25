
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* boot.md: Sound init */

int __fastcall Sound__Initialize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_10;
  HMODULE local_c;
  uint local_8;
  
  iVar5 = 0;
  local_c = (HMODULE)0x0;
  OsPath_CreateWideDirAndParents();
  StormLog_OpenNamedSlot();
  DAT_00cf5608 = DAT_00cf5608 | 4;
  thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Sound__Initialize___0087d328);
  if (DAT_00cf55e8 == '\0') {
    local_c = LoadLibraryA(s_setupapi_dll_0087d304);
    fVar7 = (float10)_FSOUND_GetVersion_0();
    if (fVar7 == (float10)_DAT_0080c4ec) {
      thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_fmod_dll_version__4_2f_loaded_0087d29c,0,0x400e0000);
      Sound_RegisterOutputCvars_SoundOutputSystem(param_2,param_3);
      if ((-2 < local_44) && (local_44 < 0xe)) {
        _FSOUND_SetOutput_4(local_44,local_44);
        iVar5 = Sound_LogFmodReturnedError(local_44);
        if (iVar5 != 0) goto LAB_007a47bd;
        if (-2 < local_40) {
          iVar5 = _FSOUND_GetNumDrivers_0();
          if (local_40 < iVar5) {
            if (local_40 == -1) {
              local_40 = 0;
            }
            iVar5 = local_40;
            _FSOUND_SetDriver_4(local_40,local_40);
            iVar5 = Sound_LogFmodReturnedError(iVar5);
            if (iVar5 != 0) goto LAB_007a47bd;
            _FSOUND_GetDriverCaps_8(local_40,&local_8);
            if ((local_8 & 1) == 0) {
              local_30 = 0;
            }
            if ((-2 < local_3c) && (local_3c < 10)) {
              if (local_3c == -1) {
                local_3c = 4;
              }
              _FSOUND_SetMixer_4(local_3c,local_3c);
              iVar5 = Sound_LogFmodReturnedError(local_3c);
              if (iVar5 != 0) goto LAB_007a47bd;
              if (-1 < local_38) {
                if (local_38 != 0) {
                  iVar5 = local_38;
                  _FSOUND_SetBufferSize_4(local_38,local_38);
                  iVar5 = Sound_LogFmodReturnedError(iVar5);
                  if (iVar5 != 0) goto LAB_007a47bd;
                }
                uVar2 = CGxDevice_TailCallVfunc3c();
                _FSOUND_SetHWND_4(uVar2,uVar2);
                iVar5 = Sound_LogFmodReturnedError(uVar2);
                if (iVar5 != 0) goto LAB_007a47bd;
                if (-2 < local_34) {
                  if (local_34 != -1) {
                    _FSOUND_SetMinHardwareChannels_4(local_34,local_34);
                    iVar5 = Sound_LogFmodReturnedError(local_34);
                    if (iVar5 != 0) goto LAB_007a47bd;
                  }
                  if (-2 < local_30) {
                    if (local_30 != -1) {
                      _FSOUND_SetMaxHardwareChannels_4(local_30,local_30);
                      iVar5 = Sound_LogFmodReturnedError(local_30);
                      if (iVar5 != 0) goto LAB_007a47bd;
                    }
                    cVar1 = _FSOUND_SetMemorySystem_20(0,0,FMod_Alloc,FMod_Realloc,FMod_Free);
                    if (cVar1 == '\0') {
                      iVar5 = _FSOUND_GetError_0();
                      thunk_StormLog_VPrintStampAndFlush();
                    }
                    else {
                      thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_memory_system_configured__SMem_w_0087d18c);
                      SoundFileObjectCache_Fill256ThenRebuildBuckets();
                      _FSOUND_File_SetCallbacks_20
                                (SoundFileObject_AcquireSlot,SoundFileObject_ReleaseSlot_CloseSFileIfZero,SoundFileObject_ReadCachedSpan,SoundFileObject_SetSlotField120_Mode0to2,SoundFileObject_ReadSlotField120);
                      cVar1 = _FSOUND_Init_12(local_2c,local_28,local_24);
                      if (cVar1 == '\0') {
                        iVar5 = _FSOUND_GetError_0();
                        thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Error__FSOUND_Init__i___i___i__r_0087d160,
                                     local_2c,local_28,local_24,iVar5);
                      }
                      else {
                        _DAT_0087cef0 = local_2c;
                        iVar3 = _FSOUND_GetOutput_0();
                        thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Output_system___i___s__0087d148,iVar3,
                                     (&PTR_s_No_Sound_0087ce94)[iVar3]);
                        uVar2 = _FSOUND_GetDriver_0();
                        uVar4 = _FSOUND_GetDriverName_4(uVar2,local_8);
                        thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Driver___i___s___08x_0087d130,uVar2,uVar4);
                        iVar3 = _FSOUND_GetMixer_0();
                        thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Mixer___i___s__0087d120,uVar2,
                                     (&PTR_s_Low_quality_autodetect_0087cec8)[iVar3]);
                        if (local_38 == 0) {
                          thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Buffer_size__default_0087d0f4);
                        }
                        else {
                          thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Buffer_size___ims_0087d10c,local_38);
                        }
                        DAT_00cf55ec = _FSOUND_GetMaxChannels_0();
                        _FSOUND_GetNumHWChannels_12(&DAT_00cf55f4,&DAT_00cf55f8,&local_10);
                        _DAT_00cf55f0 = DAT_00cf55ec - local_10;
                        thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Channels___i___i_software___i_2D_0087d0b0,
                                     DAT_00cf55ec,_DAT_00cf55f0,DAT_00cf55f4,DAT_00cf55f8);
                        uVar2 = _FSOUND_GetOutputRate_0();
                        thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Output_rate___i_Hz_0087d098,uVar2);
                        thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Initialization_flags___08x_0087d07c,local_24);
                        Registration_GlobalSecond();
                        Registration_GlobalSecond();
                        thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Sound__Initialize___complete_0087d05c,0,
                                     0x400e0000);
                        DAT_00cf55e8 = '\x01';
                        puVar6 = &DAT_00cf553c;
                        for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
                          *puVar6 = 0;
                          puVar6 = puVar6 + 1;
                        }
                        _FSOUND_3D_SetDistanceFactor_4(local_20);
                        _FSOUND_3D_SetDopplerFactor_4(local_1c);
                        _FSOUND_3D_SetRolloffFactor_4(local_18);
                      }
                    }
                    goto LAB_007a47bd;
                  }
                }
              }
            }
          }
        }
      }
      iVar5 = 0xe;
    }
    else {
      thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Error__Wrong_version_of_fmod_dll_0087d2c0,(double)fVar7);
      iVar5 = 0xd;
    }
  }
  else {
    thunk_StormLog_VPrintStampAndFlush(DAT_00cf5538,s_Already_Initialized_0087d314);
  }
LAB_007a47bd:
  StormLog_FlushThenLeaveCs(DAT_00cf5538);
  if (local_c != (HMODULE)0x0) {
    FreeLibrary(local_c);
  }
  return iVar5;
}

