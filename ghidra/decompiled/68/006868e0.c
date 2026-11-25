
void Collide_XformEightThenPlanes(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    Vec3_TransformMat4Copy(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  Collide_NegDotPlanesFromCorners();
  Vec3_TransformMat4Copy(param_1);
  Vec3_TransformMat4Copy(param_1);
  return;
}

