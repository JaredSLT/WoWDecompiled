
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMapObj_CullVisibleLoadSets(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint local_c;
  
  uVar4 = DAT_00ca7da4;
  do {
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      return;
    }
    iVar1 = *(int *)(uVar4 + 0x118);
    if ((((DAT_00c63240 < *(float *)(uVar4 + 0x50) != (DAT_00c63240 == *(float *)(uVar4 + 0x50))) &&
         (DAT_00c63244 < *(float *)(uVar4 + 0x54) != (DAT_00c63244 == *(float *)(uVar4 + 0x54)))) &&
        (_DAT_00c63248 < *(float *)(uVar4 + 0x58) != (_DAT_00c63248 == *(float *)(uVar4 + 0x58))))
       && (cVar2 = Vec3_AllLeq(), cVar2 != '\0')) {
      cVar2 = *(char *)(iVar1 + 0x1d4);
      while (cVar2 == '\0') {
        CMapObj_WaitLoad();
        cVar2 = *(char *)(iVar1 + 0x1d4);
      }
      if (-1 < *(char *)(uVar4 + 0xc)) {
        CMapObj_FillSphereThenSlot140();
      }
    }
    local_c = *(uint *)(uVar4 + 0x138);
    if (((local_c & 1) != 0) || (local_c == 0)) {
      local_c = 0;
    }
    for (; ((local_c & 1) == 0 && (local_c != 0));
        local_c = *(uint *)(*(int *)(uVar4 + 0x130) + local_c + 4)) {
      iVar1 = *(int *)(local_c + 4);
      iVar3 = Collide_RecordIfEnabled(*(undefined4 *)(iVar1 + 0x7c),1);
      if ((DAT_00c63240 < *(float *)(iVar1 + 0x50) != (DAT_00c63240 == *(float *)(iVar1 + 0x50))) &&
         (((DAT_00c63244 < *(float *)(iVar1 + 0x54) != (DAT_00c63244 == *(float *)(iVar1 + 0x54)) &&
           (_DAT_00c63248 < *(float *)(iVar1 + 0x58) != (_DAT_00c63248 == *(float *)(iVar1 + 0x58)))
           ) && (cVar2 = Vec3_AllLeq(), cVar2 != '\0')))) {
        *(undefined4 *)(iVar3 + 0x15c) = 0x41f00000;
        if (*(char *)(iVar3 + 0x164) == '\0') {
          if (*(int *)(iVar3 + 0x160) == 0) {
            thunk_MapObjRead_LoadGroupWmo(*(undefined4 *)(iVar1 + 0x7c));
          }
          if ((((DAT_00c62520 < *(float *)(iVar1 + 0x50) !=
                 (DAT_00c62520 == *(float *)(iVar1 + 0x50))) &&
               (DAT_00c62524 < *(float *)(iVar1 + 0x54) !=
                (DAT_00c62524 == *(float *)(iVar1 + 0x54)))) &&
              ((_DAT_00c62528 < *(float *)(iVar1 + 0x58) !=
                (_DAT_00c62528 == *(float *)(iVar1 + 0x58)) &&
               ((*(float *)(iVar1 + 0x44) <= _DAT_00c6252c &&
                (*(float *)(iVar1 + 0x48) <= _DAT_00c62530)))))) &&
             (*(float *)(iVar1 + 0x4c) <= _DAT_00c62534)) {
            CMapObj_WaitLoadGroup(*(undefined4 *)(iVar1 + 0x7c));
          }
          if (*(char *)(iVar3 + 0x164) == '\0') goto LAB_00698935;
        }
        if ((*(byte *)(iVar1 + 0xc) & 0x10) == 0) {
          LightRec_SetEnabledAndLink_2(uVar4,iVar1);
        }
        if ((*(byte *)(iVar1 + 0xc) & 8) == 0) {
          CMapObj_SpawnDoodadsOrFlag8(uVar4,iVar1);
          CMapLight_FreeOverlappingFlag2000();
        }
      }
LAB_00698935:
    }
    if (((((param_1 != 0) && (*(char *)(uVar4 + 0xc) < '\0')) &&
         (*(float *)(uVar4 + 0x44) < _DAT_00c7cb68 != (*(float *)(uVar4 + 0x44) == _DAT_00c7cb68)))
        && ((*(float *)(uVar4 + 0x48) < _DAT_00c7cb6c != (*(float *)(uVar4 + 0x48) == _DAT_00c7cb6c)
            && (*(float *)(uVar4 + 0x4c) < _DAT_00c7cb70 !=
                (*(float *)(uVar4 + 0x4c) == _DAT_00c7cb70))))) &&
       ((DAT_00c7cb5c <= *(float *)(uVar4 + 0x50) &&
        ((DAT_00c7cb60 <= *(float *)(uVar4 + 0x54) && (_DAT_00c7cb64 <= *(float *)(uVar4 + 0x58)))))
       )) {
      SkipIf_c7b748_LinkBucket_c7bd64_Store78();
    }
    uVar4 = *(uint *)(DAT_00ca7d9c + 4 + uVar4);
  } while( true );
}

