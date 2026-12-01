#ifndef SSHIGHLIGHTER_BRIDGE_H_TM8X2FQ1
#define SSHIGHLIGHTER_BRIDGE_H_TM8X2FQ1

#include <scope/scope.h>
#include <string>
#include <map>

namespace sshighlighter
{
	// lineText:       the raw text of the line being (re)parsed.
	// grammarScopes:  what parse::parse() already assigned, keyed by byte
	//                 offset within lineText — same sparse "changes at this
	//                 offset" shape buffer_t::update_scopes() works with.
	//
	// Returns a map in the identical shape. Entries that need no semantic
	// refinement should be passed through byte-for-byte; entries that do
	// should carry a scope_t with extra atoms layered on via push_scope(),
	// e.g. original.push_scope("meta.semantic.function-call"), so the
	// existing grammar scope is preserved and TextMate's theme rank-matching
	// still works unmodified.
	std::map<size_t, scope::scope_t> refine (std::string const& lineText,
	    std::map<size_t, scope::scope_t> const& grammarScopes);

} /* sshighlighter */

#endif /* end of include guard: SSHIGHLIGHTER_BRIDGE_H_TM8X2FQ1 */
