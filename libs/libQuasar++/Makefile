CXX       := g++
CXXFLAGS  := -Wall -Wextra -std=c++98 -pedantic-errors -Iinclude -MMD -MP -g
LDFLAGS   :=

SRC_DIR   := src
OBJ_DIR   := obj

NAME      := Quasar++

MAJOR     := 0
MINOR     := 1
SUBLEVEL  := 0

TARGET    := lib$(NAME)-$(MAJOR).$(MINOR).$(SUBLEVEL).so

SRCS      := $(wildcard $(SRC_DIR)/*.cxx)
OBJS      := $(patsubst $(SRC_DIR)/%.cxx,$(OBJ_DIR)/%.o,$(SRCS))
DEPS      := $(OBJS:.o=.d)

all: $(TARGET) symlink

$(TARGET): $(OBJS)
	@echo "  LD       $@"
	@$(CXX) -shared -fPIC $(LDFLAGS) $^ -o $@

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cxx | $(OBJ_DIR)
	@echo "  CXX      $@"
	@$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR):
	@echo "  MKDIR    $@"
	@mkdir -p $@

clean:
	@echo "  CLEAN    $(OBJ_DIR) $(TARGET)"
	@rm -rf $(OBJ_DIR) $(TARGET) \
		lib$(NAME).so lib$(NAME).so.$(MAJOR) \
		lib$(NAME).so.$(MAJOR).$(MINOR)

symlink: lib$(NAME).so.$(MAJOR) lib$(NAME).so

lib$(NAME).so.$(MAJOR): $(TARGET)
	@echo "  LN       lib$(NAME).so.$(MAJOR)"
	@ln -sf $(TARGET) lib$(NAME).so.$(MAJOR)

lib$(NAME).so: $(TARGET)
	@echo "  LN       lib$(NAME).so"
	@ln -sf $(TARGET) lib$(NAME).so

-include $(DEPS)

.PHONY: all clean symlink
