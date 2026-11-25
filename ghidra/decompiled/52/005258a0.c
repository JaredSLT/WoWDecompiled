
undefined4 * __fastcall TempPortraitAlphaMask_Load(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined4 local_504 [2];
  undefined1 local_4fa;
  undefined4 local_70;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_38;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  uint local_8;
  
  if ((DAT_00c0ced0 & 1) == 0) {
    DAT_00c0ced0 = DAT_00c0ced0 | 1;
    puVar2 = &DAT_00c0cdac;
    iVar6 = 2;
    do {
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2 = puVar2 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    Crt_AtexitMapOnexitResult(TempPortrait_AtexitFreeTwoBufs);
  }
  uVar3 = (uint)(param_1 == 0x40);
  if ((&DAT_00c0cda8)[uVar3 * 3] == 0) {
    iVar6 = param_1 * param_1;
    if (iVar6 != 0) {
      ByteBuf_ReallocTagE(iVar6);
      (&DAT_00c0cda8)[uVar3 * 3] = iVar6;
    }
    pcVar4 = (char *)0x0;
    local_8 = 0;
    local_54 = 0;
    local_50 = 0;
    local_38 = 0;
    local_18 = 0;
    local_14 = 0;
    if (param_1 == 0x80) {
      pcVar4 = s_Interface_CharacterFrame_TempPor_00854004;
    }
    else if (param_1 == 0x40) {
      pcVar4 = s_Interface_CharacterFrame_TempPor_00853fcc;
    }
    iVar6 = Tga_Open(pcVar4,1);
    if ((iVar6 != 0) && (iVar6 = Tga_DecodeImageType(0), iVar6 != 0)) {
      local_8 = (&DAT_00c0cda8)[uVar3 * 3];
      puVar2 = (undefined4 *)(&DAT_00c0cdac)[uVar3 * 3];
      puVar5 = (undefined4 *)SErr_Field4OrCacheF720007f();
      for (uVar7 = local_8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      }
      for (uVar7 = local_8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar2 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
      Tga_Free();
      return &DAT_00c0cda4 + uVar3 * 3;
    }
    pcVar4 = (char *)0x0;
    local_64 = 100;
    puVar2 = local_504;
    for (iVar6 = 0x125; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    local_504[0] = 0x32504c42;
    local_504[1] = 1;
    local_4fa = 2;
    local_70 = 0;
    local_5c = 0;
    if (param_1 == 0x80) {
      pcVar4 = s_Interface_CharacterFrame_TempPor_00853f98;
    }
    else if (param_1 == 0x40) {
      pcVar4 = s_Interface_CharacterFrame_TempPor_00853f60;
    }
    iVar6 = Blp_OpenRead_InstallHeader(pcVar4,1);
    if (iVar6 != 0) {
      iVar6 = Blp_DecodeMip(2,0,&local_c,local_10);
      if (iVar6 != 0) {
        uVar7 = 0;
        if ((&DAT_00c0cda8)[uVar3 * 3] != 0) {
          do {
            *(undefined1 *)(uVar7 + (&DAT_00c0cdac)[uVar3 * 3]) =
                 *(undefined1 *)(local_c + uVar7 * 4);
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)(&DAT_00c0cda8)[uVar3 * 3]);
        }
        local_8 = 1;
      }
      Blp_FreeScratch(0);
      Blp_Free();
    }
    Blp_Free();
    if (local_8 == 0) {
      uVar1 = *(undefined1 *)(&DAT_00c0cda8 + uVar3 * 3);
      uVar8 = CONCAT11(uVar1,uVar1);
      puVar2 = (undefined4 *)(&DAT_00c0cdac)[uVar3 * 3];
      for (iVar6 = 0x3f; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar2 = CONCAT22(uVar8,uVar8);
        puVar2 = puVar2 + 1;
      }
      *(undefined2 *)puVar2 = uVar8;
      *(undefined1 *)((int)puVar2 + 2) = uVar1;
    }
    Tga_Free();
  }
  return &DAT_00c0cda4 + uVar3 * 3;
}

