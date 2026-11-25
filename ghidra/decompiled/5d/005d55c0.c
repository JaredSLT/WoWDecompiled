
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Unit_Slot9AllocSpawnStore198ThenOpenSound19c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_18 [12];
  undefined4 local_c;
  float local_8;
  
  iVar1 = *(int *)(param_1[0x44] + 0xc);
  if (((((-1 < iVar1) && (iVar1 <= DAT_00c0d78c)) && (*(int *)(DAT_00c0d788 + iVar1 * 4) != 0)) &&
      ((iVar1 = Unit_BloodRowPtrOrAlt1d0(), iVar1 != 0 && (*(int *)(iVar1 + 0x2c) != 0)))) &&
     ((iVar1 = *(int *)(iVar1 + 0x34), -1 < iVar1 &&
      ((iVar1 <= DAT_00c0d750 && (iVar1 = *(int *)(DAT_00c0d74c + iVar1 * 4), iVar1 != 0)))))) {
    uVar2 = 0;
    piVar4 = (int *)(iVar1 + 0x3c);
    do {
      if (*piVar4 == 9) {
        uVar6 = *(undefined4 *)(iVar1 + 0x5c + uVar2 * 4);
        uVar5 = *(undefined4 *)(param_1[0x44] + 0x10);
        local_8 = *(float *)(iVar1 + 0x4c + uVar2 * 4) + _DAT_008029cc;
        uVar2 = (uint)local_8 >> 0xe & 0xff;
        local_c = uVar5;
        (**(code **)(*param_1 + 0x14))(local_18,uVar5,uVar2,uVar6);
        iVar3 = BlizzardObject_AllocAndSpawn(uVar5,uVar2,uVar6);
        param_1[0x66] = iVar3;
        break;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar2 < 4);
    if (*(int *)(iVar1 + 0x34) != 0) {
      FmodSound_Fade3ClearField19c();
      iVar1 = Sound_Open1000AtV14FadeOrReverb(0x40000000,0xffffffff);
      param_1[0x67] = iVar1;
    }
  }
  return;
}

