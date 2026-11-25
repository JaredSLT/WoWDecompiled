
undefined4 * __thiscall CParticleEmitter2_ConstructCopy(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint local_8;
  
  param_1[1] = 1;
  CRndSeed__SetSeed(0);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 4;
  param_1[0x2e] = 2;
  local_8 = 2;
  do {
    CParticleEmitter2_InitDefaults();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1[100] = 0;
  param_1[0x65] = param_1[0x65] | 7;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x7f] = 0x3f800000;
  param_1[0x84] = 0x3f800000;
  param_1[0x89] = 0x3f800000;
  param_1[0x8e] = 0x3f800000;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0081d83c;
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  param_1[6] = *(undefined4 *)(param_2 + 0x18);
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  param_1[10] = *(undefined4 *)(param_2 + 0x28);
  iVar2 = _rand();
  uVar3 = _rand();
  CRndSeed__SetSeed(iVar2 << 0x10 | uVar3 & 0xffff);
  param_1[0x1f] = *(undefined4 *)(param_2 + 0x7c);
  local_8 = 0;
  if (*(int *)(param_2 + 0x7c) != 0) {
    puVar7 = param_1 + 0x20;
    do {
      uVar4 = *(undefined4 *)((param_2 - (int)param_1) + (int)puVar7);
      uVar9 = 0;
      GfxSingleton_Create(uVar4,0);
      uVar4 = GfxSingleton_AddEmitter2(uVar4,uVar9);
      *puVar7 = uVar4;
      local_8 = local_8 + 1;
      puVar7 = puVar7 + 1;
    } while (local_8 < *(uint *)(param_2 + 0x7c));
  }
  param_1[0x24] = *(undefined4 *)(param_2 + 0x90);
  CModelRecord_IncRef();
  param_1[0x26] = *(undefined4 *)(param_2 + 0x98);
  CModelRecord_IncRef();
  param_1[0x27] = *(undefined4 *)(param_2 + 0x9c);
  param_1[0x28] = *(undefined4 *)(param_2 + 0xa0);
  param_1[0x2a] = *(undefined4 *)(param_2 + 0xa8);
  param_1[0x2b] = *(undefined4 *)(param_2 + 0xac);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0xb0);
  param_1[0x2d] = *(undefined4 *)(param_2 + 0xb4);
  piVar1 = (int *)(param_2 + 0xb8);
  if (param_1 + 0x2e != piVar1) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      puVar7 = param_1 + 0x2f;
      local_8 = iVar2;
      do {
        CParticleEmitter2_CopySegment(((int)piVar1 - (int)(param_1 + 0x2e)) + (int)puVar7);
        puVar7 = puVar7 + 0x18;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    param_1[0x2e] = iVar2;
  }
  param_1[0x5f] = *(undefined4 *)(param_2 + 0x17c);
  param_1[0x60] = *(undefined4 *)(param_2 + 0x180);
  param_1[0x61] = *(undefined4 *)(param_2 + 0x184);
  param_1[99] = *(undefined4 *)(param_2 + 0x18c);
  param_1[100] = *(undefined4 *)(param_2 + 400);
  param_1[0x65] = *(undefined4 *)(param_2 + 0x194);
  param_1[0x62] = *(undefined4 *)(param_2 + 0x188);
  param_1[0x66] = *(undefined4 *)(param_2 + 0x198);
  param_1[0x67] = *(undefined4 *)(param_2 + 0x19c);
  param_1[0x6a] = *(undefined4 *)(param_2 + 0x1a8);
  uVar4 = Fastcall_AddRefOrNull();
  param_1[0x68] = uVar4;
  param_1[0x69] = *(undefined4 *)(param_2 + 0x1a4);
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ param_1[0x6b]) & 1 ^ param_1[0x6b];
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 2 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 4 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 8 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x10 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = uVar3 & 0xffffff9f ^ *(uint *)(param_2 + 0x1ac) & 0x20;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x80 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x100 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x200 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x400 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x800 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x1000 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x2000 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x4000 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x8000 ^ uVar3;
  param_1[0x6b] = uVar3;
  uVar3 = (*(byte *)(param_2 + 0x1ae) & 1) << 0x10 ^ uVar3 & 0xfffeffff;
  param_1[0x6b] = uVar3;
  uVar3 = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x20000 ^ uVar3;
  param_1[0x6b] = uVar3;
  param_1[0x6b] = (*(uint *)(param_2 + 0x1ac) ^ uVar3) & 0x40000 ^ uVar3;
  param_1[0x6c] = *(undefined4 *)(param_2 + 0x1b0);
  param_1[0x6d] = *(undefined4 *)(param_2 + 0x1b4);
  param_1[0x6e] = *(undefined4 *)(param_2 + 0x1b8);
  param_1[0x6f] = *(undefined4 *)(param_2 + 0x1bc);
  param_1[0x70] = *(undefined4 *)(param_2 + 0x1c0);
  param_1[0x71] = *(undefined4 *)(param_2 + 0x1c4);
  param_1[0x72] = *(undefined4 *)(param_2 + 0x1c8);
  param_1[0x73] = *(undefined4 *)(param_2 + 0x1cc);
  param_1[0x74] = *(undefined4 *)(param_2 + 0x1d0);
  param_1[0x75] = *(undefined4 *)(param_2 + 0x1d4);
  param_1[0x76] = *(undefined4 *)(param_2 + 0x1d8);
  param_1[0x77] = *(undefined4 *)(param_2 + 0x1dc);
  param_1[0x78] = *(undefined4 *)(param_2 + 0x1e0);
  param_1[0x79] = *(undefined4 *)(param_2 + 0x1e4);
  param_1[0x7a] = *(undefined4 *)(param_2 + 0x1e8);
  param_1[0x7b] = *(undefined4 *)(param_2 + 0x1ec);
  param_1[0x7c] = *(undefined4 *)(param_2 + 0x1f0);
  param_1[0x95] = *(undefined4 *)(param_2 + 0x254);
  param_1[0x7d] = *(undefined4 *)(param_2 + 500);
  param_1[0x7e] = *(undefined4 *)(param_2 + 0x1f8);
  if ((param_3 != 0) && ((*(int *)(param_2 + 0x78) != 0 || (*(int *)(param_2 + 100) != 0)))) {
    CParticleEmitter2_Preallocate();
    param_1[0x1e] = 0;
    param_1[0x19] = 0;
    uVar3 = *(uint *)(param_2 + 0x78);
    uVar5 = 0;
    if (uVar3 != 0) {
      do {
        uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x70) + uVar5 * 4);
        iVar2 = param_1[0x1e];
        param_1[0x1e] = iVar2 + 1;
        *(undefined4 *)(param_1[0x1c] + iVar2 * 4) = uVar4;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
    uVar3 = *(uint *)(param_2 + 100);
    if (param_1[10] == 0) {
      uVar5 = 0;
      if (uVar3 != 0) {
        do {
          iVar2 = param_1[0x19];
          iVar6 = *(int *)(*(int *)(param_2 + 0x5c) + uVar5 * 4);
          param_1[0x19] = iVar2 + 1;
          *(int *)(param_1[0x17] + iVar2 * 4) = iVar6;
          iVar6 = iVar6 * 0x20;
          uVar5 = uVar5 + 1;
          puVar7 = (undefined4 *)(*(int *)(param_2 + 0x3c) + iVar6);
          puVar8 = (undefined4 *)(param_1[0xf] + iVar6);
          for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        } while (uVar5 < uVar3);
        return param_1;
      }
    }
    else {
      uVar5 = 0;
      if (uVar3 != 0) {
        do {
          iVar2 = *(int *)(*(int *)(param_2 + 0x5c) + uVar5 * 4);
          iVar6 = param_1[0x19];
          param_1[0x19] = iVar6 + 1;
          *(int *)(param_1[0x17] + iVar6 * 4) = iVar2;
          CParticle2_Model_CopyAttach(*(int *)(param_2 + 0x4c) + iVar2 * 0x40);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
      }
    }
  }
  return param_1;
}

