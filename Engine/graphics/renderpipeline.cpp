#include "renderpipeline.h"

#include <Tempest/Device>

using namespace Tempest;

RenderPipeline::RenderPipeline(Detail::DSharedPtr<AbstractGraphicsApi::Pipeline *> &&p)
  : impl(std::move(p)) {
  }

RenderPipeline &RenderPipeline::operator =(RenderPipeline&& other) {
  impl = std::move(other.impl);
  return *this;
  }

size_t RenderPipeline::sizeofBuffer(size_t layoutBind, size_t arraylen) const {
  return impl.handler->sizeofBuffer(layoutBind, arraylen);
  }

void RenderPipeline::build(std::initializer_list<TextureFormat> color, TextureFormat depth) const {
  impl.handler->build(color.begin(), color.size(), depth);
  }
